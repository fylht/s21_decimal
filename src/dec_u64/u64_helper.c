#include "u64_helper.h"

#include "../int/bit_operations.h"
#include "u64_arithmetic.h"
#include "u64_binary.h"

s21_big_decimal convert_to_big_dec(s21_decimal value) {
  int status = SUCCESS;
  s21_big_decimal big_value = {0};

  big_value.bits[0] = value.bits[1];
  big_value = s21_big_dec_shift(big_value, -LIMB_W, &status);

  big_value.bits[0] |= value.bits[0];
  big_value.bits[1] = value.bits[2];

  big_value.meta = value.bits[METADATA];

  return big_value;
}

s21_decimal convert_to_dec(s21_big_decimal big_value) {
  s21_decimal value = {0};

  unsigned long long mask0 = ~0U;
  unsigned long long mask1 = ~0LLU << LIMB_W;

  value.bits[0] = big_value.bits[0] & mask0;
  value.bits[1] = ((big_value.bits[0] & mask1) >> LIMB_W);

  value.bits[2] = big_value.bits[1];

  value.bits[METADATA] = big_value.meta;

  return value;
}

signed char s21_big_dec_bit_cmp(s21_big_decimal mant1, s21_big_decimal mant2) {
  signed char result = 0;
  for (int i = LIMB_MAX - 2; i >= LO; --i)
    result += (mant2.bits[i] == mant1.bits[i]);
  if (result == LIMB_MAX - 1)
    return 0;
  else
    result = 0;

  short max_bit = 0, m2 = 0, m1 = 0;
  m1 = s21_big_dec_highest_digit(mant1), m2 = s21_big_dec_highest_digit(mant2);
  max_bit = (m1 > m2) ? m1 : m2;

  for (short di = max_bit; di >= 0 && !result; --di) {
    unsigned b1 = s21_big_dec_getbit(mant1, di),
             b2 = s21_big_dec_getbit(mant2, di);
    if (b1 > b2)
      result = 1;
    else if (b1 < b2)
      result = -1;
  }
  return result;
}
s21_big_decimal s21_big_dec_trim_zeros(s21_big_decimal num, int *status) {
  if (BIG_DEC_IS_EMPTY(num)) return num;

  short scale = big_dec_getpower(&num);
  signed char sign = big_dec_getsign(&num);

  int can_trim = 1;
  while (scale > 0 && can_trim) {
    s21_big_decimal rem = (s21_big_decimal){0};
    s21_big_decimal del = s21_big_dec_bit_div(num, BIG_DEC_TEN, &rem, status);
    if (BIG_DEC_IS_ZERO(rem)) {
      num = del;
      scale--;
    } else {
      can_trim = 0;
    }
  }

  big_dec_setsign(&num, sign);
  big_dec_setpower(&num, scale);
  return num;
}

s21_big_decimal s21_big_dec_bank(s21_big_decimal num, short scale_cut,
                                 int *status) {
  s21_big_decimal rem = {0};
  s21_big_decimal ten_nth_power =
      s21_big_dec_power10(BIG_DEC_ONE, scale_cut, status);

  num = s21_big_dec_bit_div(num, ten_nth_power, &rem, status);
  s21_big_dec_trim_zeros(num, status);
  s21_big_decimal rounded = {0};

  s21_big_decimal int_rem_div = {0};

  int rem_flag = 0;
  rem = s21_big_dec_bit_div(rem, BIG_DEC_TEN, &int_rem_div, status);
  while (!BIG_DEC_IS_ZERO(rem)) {
    rem = s21_big_dec_bit_div(rem, BIG_DEC_TEN, &int_rem_div, status);
    if (!BIG_DEC_IS_ZERO(int_rem_div)) rem_flag = 1;
  }
  rem = int_rem_div;

  short result_cmp = 0;
  result_cmp = s21_big_dec_bit_cmp(rem, BIG_DEC_FIVE);

  if ((result_cmp == 0 && (!IS_EVEN(num) || rem_flag == 1)) ||
      (result_cmp == 1)) {
    rounded = s21_big_dec_bit_add(num, BIG_DEC_ONE, status);
    rounded.meta = num.meta;
  } else
    rounded = num;

  return rounded;
}

short big_dec_setpower(s21_big_decimal *n, int power) {
  if (!n || (power > SCALE_BIG_MAX || power < 0)) {
    return ERROR;
  }
  n->meta = setbits(n->meta, 16, CHAR_BIT, power);
  return SUCCESS;
}

short big_dec_getpower(const s21_big_decimal *n) {
  if (!n) return ERROR;
  return getbits(n->meta, 16, CHAR_BIT);
}

short s21_big_dec_highest_digit(s21_big_decimal n) {
  short res = -1;
  for (short limb = HI; limb >= LO && res == -1; --limb) {
    res = big_dec_max_digit(n.bits[limb]);
    if (res != -1) res += limb * LIMB_BIG_W;
  }
  return res;
}

signed char big_dec_setsign(s21_big_decimal *n, int sign) {
  if (!n || (sign != POSITIVE_SIGN && sign != NEGATIVE_SIGN)) {
    return ERROR;
  }

  if (sign == NEGATIVE_SIGN) n->meta |= MINUS;
  return SUCCESS;
}

signed char big_dec_getsign(const s21_big_decimal *n) {
  if (!n) {
    return ERROR;
  }

  return (n->meta & MINUS) ? NEGATIVE_SIGN : POSITIVE_SIGN;
}

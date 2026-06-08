#include "arithmetic.h"

#include "../helper/helper.h"
#include "../s21_decimal.h"
#include "binary.h"

s21_decimal s21_dec_bit_sub(s21_decimal value_1, s21_decimal value_2,
                            int *status) {
  s21_decimal result = {0};
  unsigned borrow = 0;
  *status = SUCCESS;
  for (int i = 0; i < (int)MANTISSA_W; i++) {
    unsigned bit_a = s21_dec_getbit(value_1, i);
    unsigned bit_b = s21_dec_getbit(value_2, i);

    unsigned bit_result = bit_a ^ bit_b ^ borrow;

    if (bit_result) {
      s21_decimal bit_di = s21_dec_shift(DEC_ONE, -i, status);
      result = s21_dec_or(result, bit_di);
    }

    borrow = (bit_a < bit_b + borrow) ? 1 : 0;
  }

  setpower(&result, getpower(&value_1));
  *status = borrow ? SUB_OVERFLOW : SUCCESS;

  return result;
}

s21_decimal s21_dec_bit_div(s21_decimal value_1, s21_decimal value_2,
                            s21_decimal *rem, int *status) {
  if (value_2.bits[2] == 0U && value_2.bits[1] == 0U && value_2.bits[0] == 0U) {
    *status = NaN;
    return value_1;
  }
  *status = SUCCESS;
  short m1 = s21_highest_digit(value_1), m2 = s21_highest_digit(value_2);
  *rem = value_1;
  if (m2 < m1) {
    value_2 = s21_dec_shift(value_2, -(m1 - m2), status);
  }
  s21_decimal result = {0};
  for (int di = (m1 - m2); di >= 0; --di) {
    if (s21_dec_bit_cmp(*rem, value_2) >= 0) {
      *rem = s21_dec_bit_sub(*rem, value_2, status);
      result = s21_dec_or(result, s21_dec_shift(DEC_ONE, -di, status));
    }
    value_2 = s21_dec_shift(value_2, 1, status);
  }
  setpower(&result, getpower(&value_1) - getpower(&value_2));
  return result;
}

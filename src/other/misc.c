#include "../compare/compare.c"
#include "../decimal/arithmetic.h"
#include "../helper/helper.h"
#include "../s21_decimal.h"

int s21_floor(s21_decimal value, s21_decimal *result) {
  if (!result) return 1;
  int status = SUCCESS;
  short scale = getpower(&value);
  if (scale > 28 || scale < 0 || METADATA_TRASH & value.bits[METADATA])
    return 1;

  signed char sign = getsign(&value);
  if (scale == 0 || s21_highest_digit(value) == -1)
    *result = value;

  else {
    s21_decimal rem = {0};
    signed char flag = 0;
    for (int i = scale; i > 0; --i) {
      value = s21_dec_bit_div(value, DEC_TEN, &rem, &status);
      if (!IS_ZERO(rem)) flag++;
    }
    if (sign == NEGATIVE_SIGN && flag) value.bits[LO] += 1;
    *result = value;
  }
  setpower(result, 0), setsign(result, sign);
  return status;
}

int s21_round(s21_decimal value, s21_decimal *result) {
  if (!result) return 1;
  short scale = getpower(&value);
  if (scale > 28 || scale < 0 || METADATA_TRASH & value.bits[METADATA])
    return 1;

  int status = SUCCESS;
  signed char sign = getsign(&value);
  if (scale == 0 || s21_highest_digit(value) == -1)
    *result = value;

  else {
    s21_decimal rem = {0};
    for (int i = scale - 1; i > 0; --i) {
      value = s21_dec_bit_div(value, DEC_TEN, &rem, &status);
    }
    *result = s21_dec_bit_div(value, DEC_TEN, &rem, &status);

    if (rem.bits[LO] >= 5U) result->bits[LO] += 1;
  }
  setpower(result, 0), setsign(result, sign);
  return status;
}

int s21_truncate(s21_decimal value, s21_decimal *result) {
  if (!result) return 1;
  short scale = getpower(&value);
  if (scale > 28 || scale < 0 || METADATA_TRASH & value.bits[METADATA])
    return 1;

  int status = SUCCESS;
  value = s21_dec_remove_fractional(value, &status);
  if (status == ERROR) return 1;
  *result = s21_dec_trim_zeros(value, &status);
  setpower(result, 0);
  return status;
}

int s21_negate(s21_decimal value, s21_decimal *result) {
  if (!result) return 1;
  short scale = getpower(&value);
  if (scale > 28 || scale < 0 || METADATA_TRASH & value.bits[METADATA])
    return 1;

  *result = (s21_decimal)value;
  if (value.bits[METADATA] & 1U << 31)
    result->bits[METADATA] &= ~0U >> 1;
  else
    result->bits[METADATA] |= 1U << 31;
  return 0;
}

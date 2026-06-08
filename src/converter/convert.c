#include "../helper/helper.h"
#include "../s21_decimal.h"

int s21_from_int_to_decimal(int src, s21_decimal *dst) {
  if (!dst) return 1;

  dst->bits[LO] = 0U;
  dst->bits[MID] = 0U;
  dst->bits[HI] = 0U;

  if (src & (1U << 31)) setsign(dst, NEGATIVE_SIGN);

  dst->bits[LO] |= src;
  if (src < 0) dst->bits[LO] *= -1;

  return SUCCESS;
}

int s21_from_decimal_to_int(s21_decimal src, int *dst) {
  if (!dst) return 1;

  short scale = getpower(&src);
  if ((scale > 28 || scale < 0) || METADATA_TRASH & src.bits[METADATA])
    return 1;

  int status = 0;

  if (scale == 0 && (src.bits[MID] != 0 || src.bits[HI] != 0))
    status = 1;
  else {
    signed char res_sign = getsign(&src);
    src = s21_dec_remove_fractional(src, &status);
    *dst = (res_sign == NEGATIVE_SIGN) ? -src.bits[LO] : src.bits[LO];
  }

  return status;
}

#ifndef S21_DECIMAL_H
#define S21_DECIMAL_H

#include <limits.h>

enum {
  ERROR = -1,
  SUCCESS,
  INF,
  N_INF,
  NaN,
  SHIFT_OVERFLOW,
  ERROR_ARG,
  ERROR_SCALE,
  ERROR_TRIM,
  ADD_OVERFLOW,
  SUB_OVERFLOW
};

#define LIMB_MAX 4

/* type sizes decimal*/
#define POSITIVE_SIGN 0
#define NEGATIVE_SIGN 1
#define SCALE_MAX 28
#define LIMB_W (short)(sizeof(unsigned) * CHAR_BIT)
#define MANTISSA_W (LIMB_W * (LIMB_MAX - 1))

typedef struct {
  unsigned bits[LIMB_MAX];
} s21_decimal;

/* type sizes big decimal*/
#define SCALE_BIG_MAX 58
#define LIMB_BIG_W (short)(sizeof(unsigned long long) * CHAR_BIT)
#define MANTISSA_BIG_W (LIMB_BIG_W * (LIMB_MAX - 1))

typedef struct {
  unsigned long long bits[LIMB_MAX - 1];
  unsigned meta;
} s21_big_decimal;

enum { LO, MID, HI, METADATA };

int s21_add(s21_decimal value_1, s21_decimal value_2, s21_decimal *result);
int s21_sub(s21_decimal value_1, s21_decimal value_2, s21_decimal *result);
int s21_mul(s21_decimal value_1, s21_decimal value_2, s21_decimal *result);
int s21_div(s21_decimal value_1, s21_decimal value_2, s21_decimal *result);
int s21_is_less(s21_decimal, s21_decimal);
int s21_is_less_or_equal(s21_decimal, s21_decimal);
int s21_is_greater(s21_decimal, s21_decimal);
int s21_is_greater_or_equal(s21_decimal, s21_decimal);
int s21_is_equal(s21_decimal, s21_decimal);
int s21_is_not_equal(s21_decimal, s21_decimal);
int s21_floor(s21_decimal value, s21_decimal *result);
int s21_round(s21_decimal value, s21_decimal *result);
int s21_truncate(s21_decimal value, s21_decimal *result);
int s21_negate(s21_decimal value, s21_decimal *result);
int s21_from_int_to_decimal(int src, s21_decimal *dst);
int s21_from_decimal_to_int(s21_decimal src, int *dst);
#endif

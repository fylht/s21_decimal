#ifndef U64_HELPER_H_
#define U64_HELPER_H_
#include "../s21_decimal.h"

//* helper functions and macros for decimal */

#define MINUS 1U << 31
#define PLUS 0U >> 1

#define BIG_DEC_ONE   \
  (s21_big_decimal) { \
    .bits = { 1LLU }  \
  }
#define BIG_DEC_FIVE \
  (s21_big_decimal) { {5LLU, 0LLU, 0LLU}, 0LLU }
#define BIG_DEC_TEN \
  (s21_big_decimal) { {10LLU, 0LLU, 0LLU}, 0LLU }
#define BIG_DEC_FULL \
  (s21_big_decimal) { {~0LLU, ~0LLU, ~0LLU}, 0LLU }

#define BIG_DEC_IS_EMPTY(BX)                                  \
  ((BX.meta == 0U && BX.bits[HI] == 0 && BX.bits[MID] == 0 && \
    BX.bits[LO] == 0)                                         \
       ? 1                                                    \
       : 0)

#define BIG_DEC_IS_ZERO(X) \
  ((X.bits[LO] == 0LLU && X.bits[HI] == 0LLU && X.bits[MID] == 0LLU) ? 1 : 0)

signed char big_dec_getsign(const s21_big_decimal *n);
signed char big_dec_setsign(s21_big_decimal *n, int sign);
short s21_big_dec_highest_digit(s21_big_decimal n);
short big_dec_getpower(const s21_big_decimal *n);
short big_dec_setpower(s21_big_decimal *n, int power);
signed char s21_big_dec_bit_cmp(s21_big_decimal mant1, s21_big_decimal mant2);
s21_big_decimal s21_big_dec_bank(s21_big_decimal num, short scale_cut,
                                 int *status);
s21_big_decimal s21_big_dec_trim_zeros(s21_big_decimal num, int *status);

s21_big_decimal convert_to_big_dec(s21_decimal value);
s21_decimal convert_to_dec(s21_big_decimal big_value);

#endif

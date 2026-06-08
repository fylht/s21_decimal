#ifndef U64_BINARY_H_
#define U64_BINARY_H_

#include "../s21_decimal.h"
#define OVERFLOW 4

s21_big_decimal s21_big_dec_shift(s21_big_decimal num, int n_shift,
                                  int *status);
s21_big_decimal s21_big_dec_invert(s21_big_decimal src);
s21_big_decimal s21_big_dec_xor(s21_big_decimal n1, s21_big_decimal n2);
s21_big_decimal s21_big_dec_or(s21_big_decimal n1, s21_big_decimal n2);
unsigned long long s21_big_dec_getbit(s21_big_decimal num, short di);

#endif

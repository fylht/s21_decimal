#ifndef U64_ARITHMETIC_H_
#define U64_ARITHMETIC_H_

#include "../s21_decimal.h"

#define IS_EVEN(X) !(X.bits[LO] & 1U)

#define IS_ADD_FUNCTION 1
#define IS_SUB_FUNCTION 2
#define CHOOSE_ADDITION -2
#define CHOOSE_SUBSTRACTION -3

int s21_big_dec_add_sub(s21_big_decimal value_1, s21_big_decimal value_2,
                        s21_big_decimal *result, int flag);
int s21_big_dec_mul(s21_big_decimal value_1, s21_big_decimal value_2,
                    s21_big_decimal *result);
int s21_big_dec_div(s21_big_decimal value_1, s21_big_decimal value_2,
                    s21_big_decimal *result);

s21_big_decimal s21_big_dec_bit_add(s21_big_decimal value_1,
                                    s21_big_decimal value_2, int *status);
s21_big_decimal s21_big_dec_bit_sub(s21_big_decimal value_1,
                                    s21_big_decimal value_2, int *status);
s21_big_decimal s21_big_dec_bit_mul(s21_big_decimal value_1,
                                    s21_big_decimal value_2, int *status);
s21_big_decimal s21_big_dec_bit_div(s21_big_decimal value_1,
                                    s21_big_decimal value_2,
                                    s21_big_decimal *rem, int *status);
s21_big_decimal s21_big_dec_power10(s21_big_decimal num, short scale,
                                    int *status);

int s21_big_dec_normalize(s21_big_decimal *value_1, s21_big_decimal *value_2);
signed char big_dec_minus_handle_signs(s21_big_decimal *x, s21_big_decimal *y,
                                       short *compare);
signed char big_dec_plus_handle_signs(s21_big_decimal *x, s21_big_decimal *y,
                                      short *compare);

#endif

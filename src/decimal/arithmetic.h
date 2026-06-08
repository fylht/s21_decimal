#ifndef ARITHMETIC_H_
#define ARITHMETIC_H_

#include "../s21_decimal.h"

#define IS_EVEN(X) !(X.bits[LO] & 1U)

/* Арифметические операции с типом s21_decimal */
/**
 * @brief
 * @note
 *
 * @param
 * @param
 * @retval
 */
s21_decimal s21_dec_bit_sub(s21_decimal value_1, s21_decimal value_2,
                            int *status);
/**
 * @brief
 * @note
 *
 * @param
 * @param
 * @retval
 */
s21_decimal s21_dec_bit_div(s21_decimal value_1, s21_decimal value_2,
                            s21_decimal *rem, int *status);
#endif

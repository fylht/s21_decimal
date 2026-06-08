#include "../dec_u64/u64_arithmetic.h"
#include "../dec_u64/u64_helper.h"
#include "../helper/helper.h"
#include "../s21_decimal.h"

int s21_add(s21_decimal value_1, s21_decimal value_2, s21_decimal *result) {
  int status = SUCCESS;
  if (!result) return status;
  s21_big_decimal big_value_1 = convert_to_big_dec(value_1);
  s21_big_decimal big_value_2 = convert_to_big_dec(value_2);
  s21_big_decimal big_result = {0};

  status = s21_big_dec_add_sub(big_value_1, big_value_2, &big_result,
                               IS_ADD_FUNCTION);
  if (status != N_INF && status != INF)
    *result = convert_to_dec(big_result);
  else
    *result = value_1;

  return status;
}

int s21_sub(s21_decimal value_1, s21_decimal value_2, s21_decimal *result) {
  int status = SUCCESS;
  if (!result) return status;

  s21_big_decimal big_value_1 = convert_to_big_dec(value_1);
  s21_big_decimal big_value_2 = convert_to_big_dec(value_2);
  s21_big_decimal big_result = {0};

  status = s21_big_dec_add_sub(big_value_1, big_value_2, &big_result,
                               IS_SUB_FUNCTION);

  if (status != N_INF && status != INF)
    *result = convert_to_dec(big_result);
  else
    *result = value_1;
  return status;
}

int s21_mul(s21_decimal value_1, s21_decimal value_2, s21_decimal *result) {
  int status = SUCCESS;
  if (!result) return status;

  s21_big_decimal big_value_1 = convert_to_big_dec(value_1);
  s21_big_decimal big_value_2 = convert_to_big_dec(value_2);
  s21_big_decimal big_result = {0};

  status = s21_big_dec_mul(big_value_1, big_value_2, &big_result);

  if (status != N_INF && status != INF)
    *result = convert_to_dec(big_result);

  else
    *result = value_1;

  return status;
}

int s21_div(s21_decimal value_1, s21_decimal value_2, s21_decimal *result) {
  int status = SUCCESS;

  if (IS_ZERO(value_2)) return NaN;
  if (!result) return status;

  s21_big_decimal big_value_1 = convert_to_big_dec(value_1);
  s21_big_decimal big_value_2 = convert_to_big_dec(value_2);
  s21_big_decimal big_result = {0};

  status = s21_big_dec_div(big_value_1, big_value_2, &big_result);

  if (status != N_INF && status != INF && status != NaN)
    *result = convert_to_dec(big_result);
  else
    *result = value_1;

  return status;
}

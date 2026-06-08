#ifndef DEBUG_H
#define DEBUG_H

#include "../s21_decimal.h"

#define UNKNOWN_ERR_FMT "Unknown error: %d"
#define ERR_STR_LEN 64
#define ERR_LIST_SIZE 15

static const char errors_list[ERR_LIST_SIZE][ERR_STR_LEN] = {
    "Success",        "Infinity",    "Negative infinity", "NAN ( / 0 )",
    "SHIFT-OVERFLOW", "ERROR_ARG",   "ERROR_SCALE",       "ERROR_TRIM",
    "ADD-OVERFLOW",   "SUB-OVERFLOW"};

#define PRINT_STATUS(X)                            \
  do {                                             \
    printf("\nStatus: %s\n", s21_dec_strerror(X)); \
  } while (0)

/**
 * @brief Возвращает указатель на строку с ошибкой для последующего выведения
 * через printf("%s\n", s21_dec_strerror(ERROR));
 *
 * @param int errnum
 * @retval (char*) указатель на ошибку
 */
char *s21_dec_strerror(int errnum);

void s21_dec_debug_print(s21_decimal number);

void s21_dec_print_binary(s21_decimal number);

void escape(char *s, char *t);

void s21_big_dec_print_decimal(s21_big_decimal number);
void s21_big_dec_print_binary(s21_big_decimal number);
void s21_big_dec_debug_print(s21_big_decimal number);
#endif

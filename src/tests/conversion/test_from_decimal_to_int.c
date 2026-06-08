#include <check.h>
#include <stdio.h>
#include <stdlib.h>

#include "./../../s21_decimal.h"
#include "./../test.h"

/* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *
 * * * * * * * * * * * * * * Тесты на некорректные данные (ручные)
 * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *
 * * * * * * * * * * * * * */
START_TEST(test_from_decimal_to_int_fail_manual1) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x140000}};
  int code = s21_from_decimal_to_int(decimal, NULL);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}

START_TEST(test_from_decimal_to_int_fail_manual2) {
  s21_decimal decimal = {{0, 0, 0, 1000000000}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

START_TEST(test_from_decimal_to_int_fail_manual3) {
  s21_decimal decimal = {{-1, 0, 0, 0x1D0000}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

START_TEST(test_from_decimal_to_int_fail_manual4) {
  s21_decimal decimal = {{0, 0, 0, 0x1D0000}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

START_TEST(test_from_decimal_to_int_fail_manual5) {
  s21_decimal decimal = {{-1, 0, 0, 0x1C0001}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

START_TEST(test_from_decimal_to_int_fail_manual6) {
  s21_decimal decimal = {{-1, 0, 0, 0x1C8000}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

START_TEST(test_from_decimal_to_int_fail_manual7) {
  s21_decimal decimal = {{-1, 0, 0, 0x11C0000}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

START_TEST(test_from_decimal_to_int_fail_manual8) {
  s21_decimal decimal = {{-1, 0, 0, 0x401C0000}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

START_TEST(test_from_decimal_to_int_fail_manual9) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF}};
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}
END_TEST

/* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *
 * * * * * * * * * * * * * * Tests for correct data (automatic)
 * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *
 * * * * * * * * * * * * * */

START_TEST(test_from_decimal_to_int_ok1) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x140000}};
  int check = 792281625;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok2) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80140000}};
  int check = -792281625;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok3) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x150000}};
  int check = 79228162;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok4) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80150000}};
  int check = -79228162;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok5) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x160000}};
  int check = 7922816;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok6) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80160000}};
  int check = -7922816;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok7) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x170000}};
  int check = 792281;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok8) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80170000}};
  int check = -792281;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok9) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x180000}};
  int check = 79228;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok10) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80180000}};
  int check = -79228;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok11) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x190000}};
  int check = 7922;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok12) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80190000}};
  int check = -7922;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok13) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x1A0000}};
  int check = 792;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok14) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x801A0000}};
  int check = -792;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok15) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x1B0000}};
  int check = 79;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok16) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x801B0000}};
  int check = -79;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok17) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x1C0000}};
  int check = 7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok18) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x801C0000}};
  int check = -7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok19) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x140000}};
  int check = 792281625;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok20) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80140000}};
  int check = -792281625;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok21) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x150000}};
  int check = 79228162;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok22) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80150000}};
  int check = -79228162;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok23) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x160000}};
  int check = 7922816;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok24) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80160000}};
  int check = -7922816;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok25) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x170000}};
  int check = 792281;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok26) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80170000}};
  int check = -792281;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok27) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x180000}};
  int check = 79228;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok28) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80180000}};
  int check = -79228;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok29) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x190000}};
  int check = 7922;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok30) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80190000}};
  int check = -7922;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok31) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x1A0000}};
  int check = 792;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok32) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x801A0000}};
  int check = -792;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok33) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x1B0000}};
  int check = 79;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok34) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x801B0000}};
  int check = -79;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok35) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x1C0000}};
  int check = 7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok36) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x801C0000}};
  int check = -7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok37) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x140000}};
  int check = 528187750;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok38) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x80140000}};
  int check = -528187750;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok39) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x1C0000}};
  int check = 5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok40) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x801C0000}};
  int check = -5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok41) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x140000}};
  int check = 528187750;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok42) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x80140000}};
  int check = -528187750;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok43) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x1C0000}};
  int check = 5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok44) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x801C0000}};
  int check = -5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok45) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x140000}};
  int check = 528187749;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok46) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x80140000}};
  int check = -528187749;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok47) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x1C0000}};
  int check = 5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok48) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x801C0000}};
  int check = -5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok49) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x140000}};
  int check = 528187749;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok50) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x80140000}};
  int check = -528187749;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok51) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x1C0000}};
  int check = 5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok52) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x801C0000}};
  int check = -5;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok53) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0xB0000}};
  int check = 122978293;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok54) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0x800B0000}};
  int check = -122978293;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok55) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok56) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok57) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0xB0000}};
  int check = 122978293;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok58) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0x800B0000}};
  int check = -122978293;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok59) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok60) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok61) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x10000}};
  int check = 286331153;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok62) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x80010000}};
  int check = -286331153;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok63) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x40000}};
  int check = 286331;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok64) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x80040000}};
  int check = -286331;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok65) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x90000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok66) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x80090000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok67) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x140000}};
  int check = 264093875;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok68) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x80140000}};
  int check = -264093875;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok69) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x1C0000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok70) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x801C0000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok71) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x140000}};
  int check = 264093875;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok72) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x80140000}};
  int check = -264093875;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok73) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x1C0000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok74) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x801C0000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok75) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x140000}};
  int check = 264093874;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok76) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x80140000}};
  int check = -264093874;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok77) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x1C0000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok78) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x801C0000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok79) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x140000}};
  int check = 264093874;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok80) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x80140000}};
  int check = -264093874;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok81) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x1C0000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok82) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x801C0000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok83) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0xC0000}};
  int check = 6148914;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok84) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0x800C0000}};
  int check = -6148914;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok85) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0x120000}};
  int check = 6;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok86) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0x80120000}};
  int check = -6;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok87) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0xC0000}};
  int check = 6148914;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok88) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0x800C0000}};
  int check = -6148914;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok89) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0x120000}};
  int check = 6;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok90) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0x80120000}};
  int check = -6;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok91) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x0}};
  int check = 1431655765;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok92) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x80000000}};
  int check = -1431655765;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok93) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x10000}};
  int check = 143165576;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok94) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x80010000}};
  int check = -143165576;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok95) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x40000}};
  int check = 143165;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok96) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x80040000}};
  int check = -143165;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok97) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x90000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok98) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x0, 0x80090000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok99) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0xB0000}};
  int check = 184467440;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok100) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0x800B0000}};
  int check = -184467440;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok101) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok102) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok103) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0xC0000}};
  int check = 18446744;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok104) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0x800C0000}};
  int check = -18446744;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok105) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok106) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok107) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0xD0000}};
  int check = 1844674;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok108) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0x800D0000}};
  int check = -1844674;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok109) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok110) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok111) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0xE0000}};
  int check = 184467;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok112) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0x800E0000}};
  int check = -184467;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok113) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok114) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok115) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x10000}};
  int check = 429496729;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok116) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x80010000}};
  int check = -429496729;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok117) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x20000}};
  int check = 42949672;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok118) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x80020000}};
  int check = -42949672;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok119) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x40000}};
  int check = 429496;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok120) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x80040000}};
  int check = -429496;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok121) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x90000}};
  int check = 4;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok122) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x80090000}};
  int check = -4;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok123) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x80000}};
  int check = 42;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok124) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x80080000}};
  int check = -42;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok125) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x10000}};
  int check = 429496729;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok126) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x80010000}};
  int check = -429496729;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok127) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x20000}};
  int check = 42949672;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok128) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x80020000}};
  int check = -42949672;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok129) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x30000}};
  int check = 4294967;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok130) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x80030000}};
  int check = -4294967;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok131) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x90000}};
  int check = 4;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok132) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x80090000}};
  int check = -4;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok133) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x80000}};
  int check = 42;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok134) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x80080000}};
  int check = -42;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok135) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x0}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok136) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x80000000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok137) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x10000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok138) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x80010000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok139) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0xD0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok140) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x800D0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok141) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0xE0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok142) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x800E0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok143) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x1B0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok144) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x801B0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok145) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x1C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok146) {
  s21_decimal decimal = {{0x1, 0x0, 0x0, 0x801C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok147) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x140000}};
  int check = 396140812;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok148) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x80140000}};
  int check = -396140812;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok149) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x1C0000}};
  int check = 3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok150) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x801C0000}};
  int check = -3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok151) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x150000}};
  int check = 39614081;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok152) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x80150000}};
  int check = -39614081;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok153) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x1C0000}};
  int check = 3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok154) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x801C0000}};
  int check = -3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok155) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x160000}};
  int check = 3961408;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok156) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x80160000}};
  int check = -3961408;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok157) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x1C0000}};
  int check = 3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok158) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x801C0000}};
  int check = -3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok159) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x170000}};
  int check = 396140;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok160) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x80170000}};
  int check = -396140;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok161) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x1C0000}};
  int check = 3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok162) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x801C0000}};
  int check = -3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok163) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0xA0000}};
  int check = 922337203;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok164) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0x800A0000}};
  int check = -922337203;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok165) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0x120000}};
  int check = 9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok166) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0x80120000}};
  int check = -9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok167) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0xB0000}};
  int check = 92233720;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok168) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0x800B0000}};
  int check = -92233720;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok169) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0x120000}};
  int check = 9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok170) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0x80120000}};
  int check = -9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok171) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80000000}};
  int check = -2147483648;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok172) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x10000}};
  int check = 214748364;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok173) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80010000}};
  int check = -214748364;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok174) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x20000}};
  int check = 21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok175) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80020000}};
  int check = -21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok176) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x40000}};
  int check = 214748;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok177) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80040000}};
  int check = -214748;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok178) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80000}};
  int check = 21;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok179) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80080000}};
  int check = -21;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok180) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x90000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok181) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80090000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok182) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x140000}};
  int check = 1560647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok183) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x80140000}};
  int check = -1560647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok184) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x1A0000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok185) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x801A0000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok186) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x130000}};
  int check = 15606476;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok187) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x80130000}};
  int check = -15606476;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok188) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x1A0000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok189) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x801A0000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok190) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x150000}};
  int check = 156064;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok191) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x80150000}};
  int check = -156064;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok192) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x1A0000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok193) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x801A0000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok194) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x160000}};
  int check = 15606;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok195) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x80160000}};
  int check = -15606;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok196) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x1A0000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok197) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x801A0000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok198) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x80000}};
  int check = 363366602;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok199) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x80080000}};
  int check = -363366602;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok200) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x100000}};
  int check = 3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok201) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x80100000}};
  int check = -3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok202) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0xA0000}};
  int check = 3633666;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok203) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x800A0000}};
  int check = -3633666;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok204) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x80000}};
  int check = 363366602;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok205) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x80080000}};
  int check = -363366602;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok206) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0xF0000}};
  int check = 36;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok207) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x800F0000}};
  int check = -36;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok208) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x100000}};
  int check = 3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok209) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x80100000}};
  int check = -3;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok210) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x0}};
  int check = 8460288;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok211) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x80000000}};
  int check = -8460288;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok212) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x10000}};
  int check = 846028;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok213) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x80010000}};
  int check = -846028;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok214) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x20000}};
  int check = 84602;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok215) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x80020000}};
  int check = -84602;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok216) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x30000}};
  int check = 8460;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok217) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x80030000}};
  int check = -8460;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok218) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x50000}};
  int check = 84;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok219) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x80050000}};
  int check = -84;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok220) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x60000}};
  int check = 8;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok221) {
  s21_decimal decimal = {{0x811800, 0x0, 0x0, 0x80060000}};
  int check = -8;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok222) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x140000}};
  int check = 792281625;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok223) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80140000}};
  int check = -792281625;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok224) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x1C0000}};
  int check = 7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok225) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x801C0000}};
  int check = -7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok226) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x150000}};
  int check = 79228162;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok227) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x80150000}};
  int check = -79228162;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok228) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x1C0000}};
  int check = 7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok229) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x801C0000}};
  int check = -7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok230) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x160000}};
  int check = 7922816;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok231) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x80160000}};
  int check = -7922816;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok232) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x1C0000}};
  int check = 7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok233) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x801C0000}};
  int check = -7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok234) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x170000}};
  int check = 792281;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok235) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x80170000}};
  int check = -792281;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok236) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x1C0000}};
  int check = 7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok237) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x801C0000}};
  int check = -7;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok238) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0xB0000}};
  int check = 184467440;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok239) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x800B0000}};
  int check = -184467440;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok240) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x110000}};
  int check = 184;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok241) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x80110000}};
  int check = -184;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok242) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok243) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok244) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0xC0000}};
  int check = 18446744;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok245) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x800C0000}};
  int check = -18446744;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok246) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x110000}};
  int check = 184;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok247) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x80110000}};
  int check = -184;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok248) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x130000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok249) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x80130000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok250) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x10000}};
  int check = 429496729;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok251) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x80010000}};
  int check = -429496729;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok252) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x20000}};
  int check = 42949672;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok253) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x80020000}};
  int check = -42949672;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok254) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x50000}};
  int check = 42949;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok255) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x80050000}};
  int check = -42949;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok256) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x80000}};
  int check = 42;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok257) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x80080000}};
  int check = -42;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok258) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x90000}};
  int check = 4;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok259) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x80090000}};
  int check = -4;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok260) {
  s21_decimal decimal = {{0xA, 0x0, 0x0, 0x10000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok261) {
  s21_decimal decimal = {{0xA, 0x0, 0x0, 0x80010000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok262) {
  s21_decimal decimal = {{0x64, 0x0, 0x0, 0x20000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok263) {
  s21_decimal decimal = {{0x64, 0x0, 0x0, 0x80020000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok264) {
  s21_decimal decimal = {{0x3E8, 0x0, 0x0, 0x30000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok265) {
  s21_decimal decimal = {{0x3E8, 0x0, 0x0, 0x80030000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok266) {
  s21_decimal decimal = {{0x540BE400, 0x2, 0x0, 0xA0000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok267) {
  s21_decimal decimal = {{0x540BE400, 0x2, 0x0, 0x800A0000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok268) {
  s21_decimal decimal = {{0x6FC10000, 0x2386F2, 0x0, 0x100000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok269) {
  s21_decimal decimal = {{0x6FC10000, 0x2386F2, 0x0, 0x80100000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok270) {
  s21_decimal decimal = {{0xF6800000, 0x2C7E14A, 0x152D, 0x170000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok271) {
  s21_decimal decimal = {{0xF6800000, 0x2C7E14A, 0x152D, 0x80170000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok272) {
  s21_decimal decimal = {{0xE8000000, 0x9FD0803C, 0x33B2E3C, 0x1B0000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok273) {
  s21_decimal decimal = {{0xE8000000, 0x9FD0803C, 0x33B2E3C, 0x801B0000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok274) {
  s21_decimal decimal = {{0x10000000, 0x3E250261, 0x204FCE5E, 0x1C0000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok275) {
  s21_decimal decimal = {{0x10000000, 0x3E250261, 0x204FCE5E, 0x801C0000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok276) {
  s21_decimal decimal = {{0xB, 0x0, 0x0, 0x10000}};
  int check = 1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok277) {
  s21_decimal decimal = {{0xB, 0x0, 0x0, 0x80010000}};
  int check = -1;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok278) {
  s21_decimal decimal = {{0x4BC, 0x0, 0x0, 0x20000}};
  int check = 12;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok279) {
  s21_decimal decimal = {{0x4BC, 0x0, 0x0, 0x80020000}};
  int check = -12;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok280) {
  s21_decimal decimal = {{0x1E0F3, 0x0, 0x0, 0x30000}};
  int check = 123;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok281) {
  s21_decimal decimal = {{0x1E0F3, 0x0, 0x0, 0x80030000}};
  int check = -123;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok282) {
  s21_decimal decimal = {{0xBC4FF2, 0x0, 0x0, 0x40000}};
  int check = 1234;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok283) {
  s21_decimal decimal = {{0xBC4FF2, 0x0, 0x0, 0x80040000}};
  int check = -1234;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok284) {
  s21_decimal decimal = {{0x499529D9, 0x0, 0x0, 0x50000}};
  int check = 12345;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok285) {
  s21_decimal decimal = {{0x499529D9, 0x0, 0x0, 0x80050000}};
  int check = -12345;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok286) {
  s21_decimal decimal = {{0xBE8EF240, 0x1C, 0x0, 0x60000}};
  int check = 123456;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok287) {
  s21_decimal decimal = {{0xBE8EF240, 0x1C, 0x0, 0x80060000}};
  int check = -123456;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok288) {
  s21_decimal decimal = {{0x73593407, 0xB3A, 0x0, 0x70000}};
  int check = 1234567;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok289) {
  s21_decimal decimal = {{0x73593407, 0xB3A, 0x0, 0x80070000}};
  int check = -1234567;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok290) {
  s21_decimal decimal = {{0xEB1F0AD2, 0xAB54A98C, 0x0, 0xA0000}};
  int check = 1234567890;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok291) {
  s21_decimal decimal = {{0xEB1F0AD2, 0xAB54A98C, 0x0, 0x800A0000}};
  int check = -1234567890;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok292) {
  s21_decimal decimal = {{0x63, 0x0, 0x0, 0x0}};
  int check = 99;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok293) {
  s21_decimal decimal = {{0x63, 0x0, 0x0, 0x80000000}};
  int check = -99;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok294) {
  s21_decimal decimal = {{0x63, 0x0, 0x0, 0x10000}};
  int check = 9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok295) {
  s21_decimal decimal = {{0x63, 0x0, 0x0, 0x80010000}};
  int check = -9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok296) {
  s21_decimal decimal = {{0x270F, 0x0, 0x0, 0x20000}};
  int check = 99;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok297) {
  s21_decimal decimal = {{0x270F, 0x0, 0x0, 0x80020000}};
  int check = -99;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok298) {
  s21_decimal decimal = {{0xF423F, 0x0, 0x0, 0x30000}};
  int check = 999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok299) {
  s21_decimal decimal = {{0xF423F, 0x0, 0x0, 0x80030000}};
  int check = -999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok300) {
  s21_decimal decimal = {{0x5F5E0FF, 0x0, 0x0, 0x40000}};
  int check = 9999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok301) {
  s21_decimal decimal = {{0x5F5E0FF, 0x0, 0x0, 0x80040000}};
  int check = -9999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok302) {
  s21_decimal decimal = {{0x540BE3FF, 0x2, 0x0, 0x50000}};
  int check = 99999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok303) {
  s21_decimal decimal = {{0x540BE3FF, 0x2, 0x0, 0x80050000}};
  int check = -99999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok304) {
  s21_decimal decimal = {{0xD4A50FFF, 0xE8, 0x0, 0x60000}};
  int check = 999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok305) {
  s21_decimal decimal = {{0xD4A50FFF, 0xE8, 0x0, 0x80060000}};
  int check = -999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok306) {
  s21_decimal decimal = {{0x107A3FFF, 0x5AF3, 0x0, 0x70000}};
  int check = 9999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok307) {
  s21_decimal decimal = {{0x107A3FFF, 0x5AF3, 0x0, 0x80070000}};
  int check = -9999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok308) {
  s21_decimal decimal = {{0x6FC0FFFF, 0x2386F2, 0x0, 0x80000}};
  int check = 99999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok309) {
  s21_decimal decimal = {{0x6FC0FFFF, 0x2386F2, 0x0, 0x80080000}};
  int check = -99999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok310) {
  s21_decimal decimal = {{0xA763FFFF, 0xDE0B6B3, 0x0, 0x90000}};
  int check = 999999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok311) {
  s21_decimal decimal = {{0xA763FFFF, 0xDE0B6B3, 0x0, 0x80090000}};
  int check = -999999999;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok312) {
  s21_decimal decimal = {{0x9, 0x0, 0x0, 0x0}};
  int check = 9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok313) {
  s21_decimal decimal = {{0x9, 0x0, 0x0, 0x80000000}};
  int check = -9;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok314) {
  s21_decimal decimal = {{0x9, 0x0, 0x0, 0x10000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok315) {
  s21_decimal decimal = {{0x9, 0x0, 0x0, 0x80010000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok316) {
  s21_decimal decimal = {{0x63, 0x0, 0x0, 0x20000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok317) {
  s21_decimal decimal = {{0x63, 0x0, 0x0, 0x80020000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok318) {
  s21_decimal decimal = {{0x3E7, 0x0, 0x0, 0x30000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok319) {
  s21_decimal decimal = {{0x3E7, 0x0, 0x0, 0x80030000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok320) {
  s21_decimal decimal = {{0x270F, 0x0, 0x0, 0x40000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok321) {
  s21_decimal decimal = {{0x270F, 0x0, 0x0, 0x80040000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok322) {
  s21_decimal decimal = {{0x1869F, 0x0, 0x0, 0x50000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok323) {
  s21_decimal decimal = {{0x1869F, 0x0, 0x0, 0x80050000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok324) {
  s21_decimal decimal = {{0xF423F, 0x0, 0x0, 0x60000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok325) {
  s21_decimal decimal = {{0xF423F, 0x0, 0x0, 0x80060000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok326) {
  s21_decimal decimal = {{0x98967F, 0x0, 0x0, 0x70000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok327) {
  s21_decimal decimal = {{0x98967F, 0x0, 0x0, 0x80070000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok328) {
  s21_decimal decimal = {{0x5F5E0FF, 0x0, 0x0, 0x80000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok329) {
  s21_decimal decimal = {{0x5F5E0FF, 0x0, 0x0, 0x80080000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok330) {
  s21_decimal decimal = {{0x3B9AC9FF, 0x0, 0x0, 0x90000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok331) {
  s21_decimal decimal = {{0x3B9AC9FF, 0x0, 0x0, 0x80090000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok332) {
  s21_decimal decimal = {{0x540BE3FF, 0x2, 0x0, 0xA0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok333) {
  s21_decimal decimal = {{0x540BE3FF, 0x2, 0x0, 0x800A0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok334) {
  s21_decimal decimal = {{0x630FFFFF, 0x6BC75E2D, 0x5, 0x140000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok335) {
  s21_decimal decimal = {{0x630FFFFF, 0x6BC75E2D, 0x5, 0x80140000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok336) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x80000000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok337) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x0}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok338) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x80010000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok339) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x10000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok340) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x80020000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok341) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x20000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok342) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x800E0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok343) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0xE0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok344) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x801B0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok345) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x1B0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok346) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x801C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok347) {
  s21_decimal decimal = {{0x0, 0x0, 0x0, 0x1C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok348) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x0}};
  int check = 2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok349) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x80000000}};
  int check = -2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok350) {
  s21_decimal decimal = {{0xFFFFFF38, 0x31, 0x0, 0x20000}};
  int check = 2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok351) {
  s21_decimal decimal = {{0xFFFFFF38, 0x31, 0x0, 0x80020000}};
  int check = -2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok352) {
  s21_decimal decimal = {{0xFFFFFF9B, 0x31, 0x0, 0x20000}};
  int check = 2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok353) {
  s21_decimal decimal = {{0xFFFFFF9B, 0x31, 0x0, 0x80020000}};
  int check = -2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok354) {
  s21_decimal decimal = {{0x589BFFFF, 0xC5D1494C, 0x6F05B59, 0x120000}};
  int check = 2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok355) {
  s21_decimal decimal = {{0x589BFFFF, 0xC5D1494C, 0x6F05B59, 0x80120000}};
  int check = -2147483646;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok356) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x20000}};
  int check = 21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok357) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x80020000}};
  int check = -21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok358) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x70000}};
  int check = 214;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok359) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x80070000}};
  int check = -214;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok360) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x90000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok361) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x80090000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok362) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0xA0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok363) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x800A0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok364) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x1C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok365) {
  s21_decimal decimal = {{0x7FFFFFFE, 0x0, 0x0, 0x801C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok366) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x0}};
  int check = 2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok367) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x80000000}};
  int check = -2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok368) {
  s21_decimal decimal = {{0xFFFFFF9C, 0x31, 0x0, 0x20000}};
  int check = 2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok369) {
  s21_decimal decimal = {{0xFFFFFF9C, 0x31, 0x0, 0x80020000}};
  int check = -2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok370) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x31, 0x0, 0x20000}};
  int check = 2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok371) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x31, 0x0, 0x80020000}};
  int check = -2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok372) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xD3B1FFFF, 0x6F05B59, 0x120000}};
  int check = 2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok373) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xD3B1FFFF, 0x6F05B59, 0x80120000}};
  int check = -2147483647;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok374) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x20000}};
  int check = 21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok375) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x80020000}};
  int check = -21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok376) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x70000}};
  int check = 214;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok377) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x80070000}};
  int check = -214;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok378) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x90000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok379) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x80090000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok380) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0xA0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok381) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x800A0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok382) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x1C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok383) {
  s21_decimal decimal = {{0x7FFFFFFF, 0x0, 0x0, 0x801C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok384) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80000000}};
  int check = -2147483648;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok385) {
  s21_decimal decimal = {{0x0, 0x32, 0x0, 0x80020000}};
  int check = -2147483648;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok386) {
  s21_decimal decimal = {{0x63, 0x32, 0x0, 0x80020000}};
  int check = -2147483648;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok387) {
  s21_decimal decimal = {{0xA763FFFF, 0xE192B6B3, 0x6F05B59, 0x80120000}};
  int check = -2147483648;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok388) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x20000}};
  int check = 21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok389) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80020000}};
  int check = -21474836;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok390) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x70000}};
  int check = 214;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok391) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80070000}};
  int check = -214;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok392) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x90000}};
  int check = 2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok393) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x80090000}};
  int check = -2;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok394) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0xA0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok395) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x800A0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok396) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x1C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok397) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x801C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok398) {
  s21_decimal decimal = {{0x78A08920, 0x0, 0x0, 0x80040000}};
  int check = -202378;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok399) {
  s21_decimal decimal = {{0x78A08920, 0x0, 0x0, 0x40000}};
  int check = 202378;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok400) {
  s21_decimal decimal = {{0x44F975DB, 0x0, 0x0, 0x0}};
  int check = 1157199323;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok401) {
  s21_decimal decimal = {{0x44F975DB, 0x0, 0x0, 0x80000000}};
  int check = -1157199323;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok402) {
  s21_decimal decimal = {{0x3E76C533, 0x0, 0x0, 0x80000000}};
  int check = -1047971123;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok403) {
  s21_decimal decimal = {{0x3E76C533, 0x0, 0x0, 0x0}};
  int check = 1047971123;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok404) {
  s21_decimal decimal = {{0x6182FB5E, 0x0, 0x0, 0x0}};
  int check = 1635973982;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok405) {
  s21_decimal decimal = {{0x6182FB5E, 0x0, 0x0, 0x80000000}};
  int check = -1635973982;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok406) {
  s21_decimal decimal = {{0x633CB386, 0x0, 0x0, 0x0}};
  int check = 1664922502;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok407) {
  s21_decimal decimal = {{0x633CB386, 0x0, 0x0, 0x80000000}};
  int check = -1664922502;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok408) {
  s21_decimal decimal = {{0x5D20BE98, 0x0, 0x0, 0x80000000}};
  int check = -1562427032;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok409) {
  s21_decimal decimal = {{0x5D20BE98, 0x0, 0x0, 0x0}};
  int check = 1562427032;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok410) {
  s21_decimal decimal = {{0x118FF56, 0x0, 0x0, 0x0}};
  int check = 18415446;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok411) {
  s21_decimal decimal = {{0x118FF56, 0x0, 0x0, 0x80000000}};
  int check = -18415446;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok412) {
  s21_decimal decimal = {{0x79D1E655, 0x0, 0x0, 0x0}};
  int check = 2043799125;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok413) {
  s21_decimal decimal = {{0x79D1E655, 0x0, 0x0, 0x80000000}};
  int check = -2043799125;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok414) {
  s21_decimal decimal = {{0x29AB2385, 0x0, 0x0, 0x80000000}};
  int check = -699081605;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok415) {
  s21_decimal decimal = {{0x29AB2385, 0x0, 0x0, 0x0}};
  int check = 699081605;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok416) {
  s21_decimal decimal = {{0x2AF38E6C, 0x0, 0x0, 0x20000}};
  int check = 7206047;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok417) {
  s21_decimal decimal = {{0x2AF38E6C, 0x0, 0x0, 0x80020000}};
  int check = -7206047;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok418) {
  s21_decimal decimal = {{0xF167D90A, 0x0, 0x0, 0x80040000}};
  int check = -405011;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok419) {
  s21_decimal decimal = {{0xF167D90A, 0x0, 0x0, 0x40000}};
  int check = 405011;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok420) {
  s21_decimal decimal = {{0xACD5B600, 0x0, 0x0, 0x130000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok421) {
  s21_decimal decimal = {{0xACD5B600, 0x0, 0x0, 0x80130000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok422) {
  s21_decimal decimal = {{0x300E6CF1, 0x0, 0x0, 0x80000000}};
  int check = -806251761;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok423) {
  s21_decimal decimal = {{0x300E6CF1, 0x0, 0x0, 0x0}};
  int check = 806251761;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok424) {
  s21_decimal decimal = {{0x394E0855, 0x0, 0x0, 0x80000000}};
  int check = -961415253;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok425) {
  s21_decimal decimal = {{0x394E0855, 0x0, 0x0, 0x0}};
  int check = 961415253;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok426) {
  s21_decimal decimal = {{0x513ADEE4, 0x0, 0x0, 0x0}};
  int check = 1362812644;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok427) {
  s21_decimal decimal = {{0x513ADEE4, 0x0, 0x0, 0x80000000}};
  int check = -1362812644;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok428) {
  s21_decimal decimal = {{0x2C58D067, 0x0, 0x0, 0x0}};
  int check = 744018023;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok429) {
  s21_decimal decimal = {{0x2C58D067, 0x0, 0x0, 0x80000000}};
  int check = -744018023;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok430) {
  s21_decimal decimal = {{0x27E22E98, 0x0, 0x0, 0x80000000}};
  int check = -669134488;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok431) {
  s21_decimal decimal = {{0x27E22E98, 0x0, 0x0, 0x0}};
  int check = 669134488;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok432) {
  s21_decimal decimal = {{0x43B24203, 0x0, 0x0, 0x0}};
  int check = 1135755779;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok433) {
  s21_decimal decimal = {{0x43B24203, 0x0, 0x0, 0x80000000}};
  int check = -1135755779;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok434) {
  s21_decimal decimal = {{0x3F945BE4, 0x0, 0x0, 0x80000000}};
  int check = -1066687460;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok435) {
  s21_decimal decimal = {{0x3F945BE4, 0x0, 0x0, 0x0}};
  int check = 1066687460;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok436) {
  s21_decimal decimal = {{0x69CF69F7, 0x0, 0x0, 0x60000}};
  int check = 1775;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok437) {
  s21_decimal decimal = {{0x69CF69F7, 0x0, 0x0, 0x80060000}};
  int check = -1775;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok438) {
  s21_decimal decimal = {{0x7A27030F, 0x0, 0x0, 0x0}};
  int check = 2049377039;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok439) {
  s21_decimal decimal = {{0x7A27030F, 0x0, 0x0, 0x80000000}};
  int check = -2049377039;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok440) {
  s21_decimal decimal = {{0x26650DC8, 0x0, 0x0, 0x0}};
  int check = 644156872;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok441) {
  s21_decimal decimal = {{0x26650DC8, 0x0, 0x0, 0x80000000}};
  int check = -644156872;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok442) {
  s21_decimal decimal = {{0x188D1578, 0x0, 0x0, 0x0}};
  int check = 411899256;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok443) {
  s21_decimal decimal = {{0x188D1578, 0x0, 0x0, 0x80000000}};
  int check = -411899256;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok444) {
  s21_decimal decimal = {{0x1322BEF9, 0x0, 0x0, 0x80190000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok445) {
  s21_decimal decimal = {{0x1322BEF9, 0x0, 0x0, 0x190000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok446) {
  s21_decimal decimal = {{0xE30E36BC, 0x0, 0x0, 0x1B0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok447) {
  s21_decimal decimal = {{0xE30E36BC, 0x0, 0x0, 0x801B0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok448) {
  s21_decimal decimal = {{0xA751A0D7, 0x0, 0x0, 0x80150000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok449) {
  s21_decimal decimal = {{0xA751A0D7, 0x0, 0x0, 0x150000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok450) {
  s21_decimal decimal = {{0x6B71AD2C, 0x0, 0x0, 0x0}};
  int check = 1802612012;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok451) {
  s21_decimal decimal = {{0x6B71AD2C, 0x0, 0x0, 0x80000000}};
  int check = -1802612012;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok452) {
  s21_decimal decimal = {{0x59513D08, 0x0, 0x0, 0x0}};
  int check = 1498496264;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok453) {
  s21_decimal decimal = {{0x59513D08, 0x0, 0x0, 0x80000000}};
  int check = -1498496264;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok454) {
  s21_decimal decimal = {{0x3F314C6A, 0x0, 0x0, 0x120000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok455) {
  s21_decimal decimal = {{0x3F314C6A, 0x0, 0x0, 0x80120000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok456) {
  s21_decimal decimal = {{0xCE782725, 0x0, 0x0, 0x80070000}};
  int check = -346;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok457) {
  s21_decimal decimal = {{0xCE782725, 0x0, 0x0, 0x70000}};
  int check = 346;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok458) {
  s21_decimal decimal = {{0x2F29FE9B, 0x0, 0x0, 0x801C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

START_TEST(test_from_decimal_to_int_ok459) {
  s21_decimal decimal = {{0x2F29FE9B, 0x0, 0x0, 0x1C0000}};
  int check = 0;

  test_from_decimal_to_int(decimal, check);
}

/* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *
 * * * * * * * * * * * * * * Tests for incorrect data (auto)
 * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *
 * * * * * * * * * * * * * */

START_TEST(test_from_decimal_to_int_fail1) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail2) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail3) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail4) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail5) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x20000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail6) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80020000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail7) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x30000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail8) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80030000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail9) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x40000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail10) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80040000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail11) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x50000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail12) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80050000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail13) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x60000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail14) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80060000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail15) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x70000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail16) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80070000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail17) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail18) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80080000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail19) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x90000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail20) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80090000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail21) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xA0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail22) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x800A0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail23) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xB0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail24) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x800B0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail25) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xC0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail26) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x800C0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail27) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xD0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail28) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x800D0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail29) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xE0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail30) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x800E0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail31) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xF0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail32) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x800F0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail33) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x100000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail34) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80100000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail35) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x110000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail36) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80110000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail37) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x120000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail38) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80120000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail39) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x130000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail40) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80130000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail41) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail42) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail43) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail44) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail45) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x20000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail46) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80020000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail47) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x30000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail48) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80030000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail49) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x40000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail50) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80040000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail51) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x50000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail52) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80050000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail53) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x60000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail54) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80060000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail55) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x70000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail56) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80070000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail57) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail58) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80080000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail59) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x90000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail60) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80090000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail61) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0xA0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail62) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x800A0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail63) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0xB0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail64) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x800B0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail65) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0xC0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail66) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x800C0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail67) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0xD0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail68) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x800D0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail69) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0xE0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail70) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x800E0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail71) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0xF0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail72) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x800F0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail73) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x100000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail74) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80100000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail75) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x110000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail76) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80110000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail77) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x120000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail78) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80120000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail79) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x130000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail80) {
  s21_decimal decimal = {{0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFF, 0x80130000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail81) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail82) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail83) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail84) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail85) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail86) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail87) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail88) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0xAAAAAAAA, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail89) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail90) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail91) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail92) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0xAAAAAAAA, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail93) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail94) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail95) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail96) {
  s21_decimal decimal = {{0x0, 0x0, 0xAAAAAAAA, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail97) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail98) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail99) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail100) {
  s21_decimal decimal = {{0xAAAAAAAA, 0xAAAAAAAA, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail101) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail102) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail103) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail104) {
  s21_decimal decimal = {{0x0, 0xAAAAAAAA, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail105) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail106) {
  s21_decimal decimal = {{0xAAAAAAAA, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail107) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail108) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail109) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail110) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x55555555, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail111) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail112) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail113) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail114) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x55555555, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail115) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail116) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail117) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail118) {
  s21_decimal decimal = {{0x55555555, 0x0, 0x55555555, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail119) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail120) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail121) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail122) {
  s21_decimal decimal = {{0x0, 0x0, 0x55555555, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail123) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail124) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail125) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail126) {
  s21_decimal decimal = {{0x55555555, 0x55555555, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail127) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail128) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail129) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail130) {
  s21_decimal decimal = {{0x0, 0x55555555, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail131) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail132) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail133) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail134) {
  s21_decimal decimal = {{0x1, 0x1, 0x1, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail135) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail136) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail137) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail138) {
  s21_decimal decimal = {{0x0, 0x1, 0x1, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail139) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail140) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail141) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail142) {
  s21_decimal decimal = {{0x1, 0x0, 0x1, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail143) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail144) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail145) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail146) {
  s21_decimal decimal = {{0x0, 0x0, 0x1, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail147) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail148) {
  s21_decimal decimal = {{0x1, 0x1, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail149) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail150) {
  s21_decimal decimal = {{0x0, 0x1, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail151) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail152) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail153) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail154) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x80000000, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail155) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail156) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail157) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail158) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x80000000, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail159) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail160) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail161) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail162) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x80000000, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail163) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail164) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail165) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail166) {
  s21_decimal decimal = {{0x0, 0x0, 0x80000000, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail167) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail168) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail169) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail170) {
  s21_decimal decimal = {{0x80000000, 0x80000000, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail171) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail172) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail173) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail174) {
  s21_decimal decimal = {{0x0, 0x80000000, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail175) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail176) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail177) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail178) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail179) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x811800, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail180) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail181) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail182) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail183) {
  s21_decimal decimal = {{0x0, 0x811800, 0x811800, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail184) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail185) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail186) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail187) {
  s21_decimal decimal = {{0x811800, 0x0, 0x811800, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail188) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail189) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail190) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail191) {
  s21_decimal decimal = {{0x0, 0x0, 0x811800, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail192) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail193) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail194) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail195) {
  s21_decimal decimal = {{0x811800, 0x811800, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail196) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail197) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail198) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail199) {
  s21_decimal decimal = {{0x0, 0x811800, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail200) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail201) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail202) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail203) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail204) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail205) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail206) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail207) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0xFFFFFFFF, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail208) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail209) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail210) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail211) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0xFFFFFFFF, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail212) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail213) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail214) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail215) {
  s21_decimal decimal = {{0x0, 0x0, 0xFFFFFFFF, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail216) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail217) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail218) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail219) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail220) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x30000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail221) {
  s21_decimal decimal = {{0xFFFFFFFF, 0xFFFFFFFF, 0x0, 0x80030000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail222) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail223) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail224) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x10000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail225) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x80010000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail226) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x30000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail227) {
  s21_decimal decimal = {{0x0, 0xFFFFFFFF, 0x0, 0x80030000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail228) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail229) {
  s21_decimal decimal = {{0xFFFFFFFF, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail230) {
  s21_decimal decimal = {{0xF91EAFF2, 0x6D795225, 0x3FD35EB, 0xE0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail231) {
  s21_decimal decimal = {{0xF91EAFF2, 0x6D795225, 0x3FD35EB, 0x800E0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail232) {
  s21_decimal decimal = {{0x630FFFFF, 0x6BC75E2D, 0x5, 0xA0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail233) {
  s21_decimal decimal = {{0x630FFFFF, 0x6BC75E2D, 0x5, 0x800A0000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail234) {
  s21_decimal decimal = {{0x80000000, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail235) {
  s21_decimal decimal = {{0x0, 0x32, 0x0, 0x20000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail236) {
  s21_decimal decimal = {{0x63, 0x32, 0x0, 0x20000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail237) {
  s21_decimal decimal = {{0xA763FFFF, 0xE192B6B3, 0x6F05B59, 0x120000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail238) {
  s21_decimal decimal = {{0xCCD28D22, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail239) {
  s21_decimal decimal = {{0xCCD28D22, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail240) {
  s21_decimal decimal = {{0x930E0B67, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail241) {
  s21_decimal decimal = {{0x930E0B67, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail242) {
  s21_decimal decimal = {{0x88DB35C8, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail243) {
  s21_decimal decimal = {{0x88DB35C8, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail244) {
  s21_decimal decimal = {{0xE56A8955, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail245) {
  s21_decimal decimal = {{0xE56A8955, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail246) {
  s21_decimal decimal = {{0xBDB6A466, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail247) {
  s21_decimal decimal = {{0xBDB6A466, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail248) {
  s21_decimal decimal = {{0x26532417, 0x149403E0, 0x9DD561CC, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail249) {
  s21_decimal decimal = {{0x26532417, 0x149403E0, 0x9DD561CC, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail250) {
  s21_decimal decimal = {{0xC5D19575, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail251) {
  s21_decimal decimal = {{0xC5D19575, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail252) {
  s21_decimal decimal = {{0x89E2A546, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail253) {
  s21_decimal decimal = {{0x89E2A546, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail254) {
  s21_decimal decimal = {{0xC925BB40, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail255) {
  s21_decimal decimal = {{0xC925BB40, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail256) {
  s21_decimal decimal = {{0xEFA42150, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail257) {
  s21_decimal decimal = {{0xEFA42150, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail258) {
  s21_decimal decimal = {{0xB31C3C08, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail259) {
  s21_decimal decimal = {{0xB31C3C08, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail260) {
  s21_decimal decimal = {{0xAA6DA88F, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail261) {
  s21_decimal decimal = {{0xAA6DA88F, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail262) {
  s21_decimal decimal = {{0xD42B55B5, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail263) {
  s21_decimal decimal = {{0xD42B55B5, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail264) {
  s21_decimal decimal = {{0x9CFB9D90, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail265) {
  s21_decimal decimal = {{0x9CFB9D90, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail266) {
  s21_decimal decimal = {{0xE56F9F84, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail267) {
  s21_decimal decimal = {{0xE56F9F84, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail268) {
  s21_decimal decimal = {{0x75E13DF1, 0x206039BC, 0xD6103589, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail269) {
  s21_decimal decimal = {{0x75E13DF1, 0x206039BC, 0xD6103589, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail270) {
  s21_decimal decimal = {{0xEE6F1E6C, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail271) {
  s21_decimal decimal = {{0xEE6F1E6C, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail272) {
  s21_decimal decimal = {{0xA9C59909, 0x3FD3888, 0x60ECF955, 0x20000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail273) {
  s21_decimal decimal = {{0xA9C59909, 0x3FD3888, 0x60ECF955, 0x80020000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail274) {
  s21_decimal decimal = {{0xC100599E, 0x0, 0x0, 0x80000000}};

  test_from_decimal_to_int_fail(decimal);
}

START_TEST(test_from_decimal_to_int_fail275) {
  s21_decimal decimal = {{0xC100599E, 0x0, 0x0, 0x0}};

  test_from_decimal_to_int_fail(decimal);
}

Suite *from_decimal_to_int_suite1(void) {
  Suite *s;
  TCase *tc_core;

  s = suite_create("from_decimal_to_int1");
  tc_core = tcase_create("Core");
  tcase_add_test(tc_core, test_from_decimal_to_int_ok1);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok2);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok3);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok4);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok5);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok6);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok7);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok8);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok9);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok10);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok11);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok12);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok13);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok14);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok15);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok16);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok17);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok18);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok19);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok20);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok21);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok22);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok23);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok24);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok25);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok26);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok27);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok28);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok29);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok30);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok31);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok32);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok33);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok34);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok35);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok36);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok37);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok38);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok39);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok40);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok41);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok42);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok43);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok44);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok45);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok46);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok47);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok48);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok49);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok50);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok51);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok52);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok53);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok54);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok55);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok56);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok57);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok58);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok59);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok60);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok61);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok62);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok63);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok64);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok65);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok66);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok67);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok68);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok69);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok70);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok71);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok72);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok73);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok74);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok75);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok76);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok77);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok78);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok79);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok80);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok81);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok82);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok83);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok84);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok85);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok86);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok87);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok88);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok89);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok90);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok91);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok92);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok93);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok94);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok95);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok96);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok97);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok98);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok99);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok100);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok101);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok102);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok103);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok104);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok105);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok106);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok107);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok108);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok109);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok110);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok111);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok112);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok113);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok114);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok115);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok116);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok117);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok118);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok119);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok120);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok121);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok122);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok123);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok124);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok125);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok126);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok127);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok128);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok129);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok130);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok131);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok132);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok133);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok134);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok135);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok136);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok137);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok138);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok139);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok140);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok141);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok142);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok143);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok144);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok145);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok146);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok147);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok148);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok149);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok150);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok151);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok152);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok153);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok154);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok155);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok156);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok157);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok158);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok159);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok160);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok161);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok162);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok163);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok164);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok165);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok166);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok167);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok168);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok169);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok170);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok171);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok172);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok173);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok174);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok175);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok176);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok177);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok178);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok179);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok180);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok181);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok182);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok183);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok184);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok185);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok186);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok187);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok188);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok189);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok190);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok191);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok192);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok193);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok194);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok195);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok196);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok197);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok198);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok199);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok200);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok201);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok202);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok203);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok204);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok205);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok206);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok207);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok208);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok209);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok210);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok211);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok212);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok213);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok214);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok215);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok216);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok217);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok218);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok219);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok220);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok221);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok222);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok223);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok224);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok225);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok226);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok227);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok228);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok229);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok230);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok231);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok232);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok233);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok234);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok235);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok236);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok237);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok238);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok239);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok240);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok241);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok242);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok243);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok244);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok245);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok246);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok247);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok248);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok249);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok250);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok251);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok252);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok253);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok254);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok255);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok256);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok257);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok258);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok259);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok260);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok261);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok262);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok263);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok264);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok265);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok266);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok267);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok268);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok269);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok270);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok271);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok272);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok273);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok274);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok275);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok276);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok277);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok278);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok279);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok280);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok281);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok282);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok283);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok284);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok285);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok286);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok287);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok288);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok289);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok290);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok291);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok292);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok293);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok294);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok295);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok296);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok297);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok298);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok299);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok300);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok301);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok302);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok303);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok304);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok305);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok306);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok307);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok308);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok309);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok310);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok311);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok312);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok313);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok314);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok315);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok316);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok317);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok318);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok319);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok320);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok321);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok322);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok323);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok324);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok325);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok326);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok327);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok328);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok329);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok330);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok331);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok332);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok333);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok334);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok335);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok336);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok337);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok338);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok339);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok340);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok341);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok342);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok343);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok344);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok345);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok346);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok347);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok348);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok349);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok350);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok351);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok352);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok353);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok354);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok355);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok356);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok357);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok358);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok359);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok360);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok361);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok362);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok363);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok364);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok365);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok366);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok367);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok368);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok369);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok370);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok371);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok372);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok373);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok374);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok375);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok376);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok377);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok378);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok379);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok380);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok381);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok382);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok383);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok384);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok385);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok386);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok387);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok388);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok389);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok390);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok391);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok392);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok393);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok394);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok395);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok396);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok397);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok398);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok399);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok400);

  suite_add_tcase(s, tc_core);
  return s;
}

Suite *from_decimal_to_int_suite2(void) {
  Suite *s;
  TCase *tc_core;

  s = suite_create("from_decimal_to_int2");
  tc_core = tcase_create("Core");
  tcase_add_test(tc_core, test_from_decimal_to_int_ok401);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok402);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok403);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok404);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok405);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok406);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok407);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok408);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok409);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok410);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok411);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok412);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok413);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok414);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok415);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok416);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok417);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok418);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok419);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok420);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok421);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok422);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok423);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok424);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok425);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok426);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok427);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok428);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok429);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok430);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok431);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok432);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok433);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok434);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok435);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok436);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok437);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok438);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok439);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok440);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok441);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok442);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok443);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok444);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok445);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok446);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok447);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok448);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok449);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok450);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok451);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok452);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok453);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok454);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok455);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok456);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok457);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok458);
  tcase_add_test(tc_core, test_from_decimal_to_int_ok459);

  suite_add_tcase(s, tc_core);
  return s;
}

Suite *from_decimal_to_int_suite3(void) {
  Suite *s;
  TCase *tc_core;

  s = suite_create("from_decimal_to_int3");
  tc_core = tcase_create("Core");
  tcase_add_test(tc_core, test_from_decimal_to_int_fail1);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail2);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail3);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail4);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail5);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail6);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail7);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail8);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail9);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail10);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail11);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail12);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail13);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail14);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail15);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail16);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail17);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail18);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail19);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail20);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail21);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail22);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail23);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail24);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail25);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail26);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail27);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail28);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail29);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail30);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail31);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail32);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail33);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail34);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail35);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail36);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail37);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail38);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail39);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail40);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail41);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail42);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail43);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail44);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail45);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail46);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail47);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail48);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail49);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail50);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail51);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail52);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail53);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail54);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail55);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail56);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail57);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail58);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail59);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail60);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail61);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail62);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail63);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail64);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail65);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail66);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail67);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail68);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail69);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail70);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail71);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail72);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail73);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail74);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail75);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail76);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail77);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail78);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail79);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail80);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail81);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail82);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail83);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail84);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail85);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail86);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail87);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail88);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail89);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail90);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail91);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail92);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail93);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail94);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail95);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail96);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail97);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail98);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail99);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail100);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail101);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail102);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail103);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail104);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail105);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail106);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail107);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail108);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail109);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail110);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail111);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail112);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail113);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail114);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail115);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail116);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail117);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail118);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail119);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail120);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail121);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail122);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail123);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail124);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail125);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail126);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail127);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail128);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail129);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail130);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail131);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail132);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail133);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail134);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail135);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail136);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail137);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail138);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail139);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail140);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail141);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail142);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail143);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail144);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail145);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail146);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail147);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail148);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail149);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail150);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail151);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail152);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail153);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail154);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail155);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail156);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail157);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail158);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail159);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail160);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail161);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail162);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail163);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail164);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail165);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail166);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail167);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail168);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail169);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail170);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail171);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail172);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail173);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail174);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail175);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail176);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail177);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail178);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail179);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail180);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail181);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail182);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail183);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail184);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail185);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail186);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail187);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail188);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail189);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail190);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail191);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail192);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail193);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail194);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail195);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail196);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail197);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail198);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail199);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail200);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail201);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail202);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail203);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail204);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail205);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail206);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail207);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail208);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail209);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail210);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail211);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail212);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail213);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail214);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail215);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail216);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail217);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail218);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail219);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail220);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail221);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail222);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail223);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail224);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail225);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail226);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail227);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail228);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail229);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail230);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail231);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail232);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail233);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail234);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail235);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail236);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail237);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail238);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail239);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail240);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail241);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail242);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail243);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail244);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail245);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail246);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail247);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail248);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail249);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail250);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail251);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail252);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail253);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail254);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail255);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail256);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail257);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail258);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail259);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail260);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail261);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail262);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail263);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail264);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail265);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail266);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail267);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail268);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail269);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail270);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail271);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail272);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail273);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail274);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail275);

  suite_add_tcase(s, tc_core);
  return s;
}

Suite *from_decimal_to_int_suite0(void) {
  Suite *s;
  TCase *tc_core;

  s = suite_create("from_decimal_to_int0");
  tc_core = tcase_create("Core");

  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual1);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual2);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual3);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual4);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual5);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual6);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual7);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual8);
  tcase_add_test(tc_core, test_from_decimal_to_int_fail_manual9);

  suite_add_tcase(s, tc_core);
  return s;
}

void test_from_decimal_to_int(s21_decimal decimal, int check) {
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(result, check);
  ck_assert_int_eq(code, TEST_CONVERSION_OK);
}

void test_from_decimal_to_int_fail(s21_decimal decimal) {
  int result;
  int code = s21_from_decimal_to_int(decimal, &result);

  ck_assert_int_eq(code, TEST_CONVERSION_ERROR);
}

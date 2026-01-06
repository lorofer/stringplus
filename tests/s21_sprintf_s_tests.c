#include "tests.h"

START_TEST(s21_sprintf_s_tcase_1) {
  char str1[92];
  char str2[92];
  char *format = "%15.5ls";
  wchar_t src[12] = L"Hello hello";  // L"森我爱菠萝";

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_s_tcase_2) {
  char str1[16];
  char str2[16];
  char *format = "%.15s";
  char src[4] = "a\0";

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_s_tcase_3) {
  char str1[283];
  char str2[283];
  char *format = "%15ls";
  wchar_t src[12] = L"Hello world";

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_s_tcase_4) {
  char str1[16];
  char str2[16];
  char *format = "%-15.15ls";
  wchar_t src[3] = L"a\0";

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_s_tcase_5) {
  char str1[12];
  char str2[12];
  char *format = "%-s";
  char src[12] = "Hello world";

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_s_tcase_6) {
  char str1[90];
  char str2[90];
  char *format = "%-15ls";
  wchar_t src[3] = L"a\0";

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_s_tcase_7) {
  char str1[11];
  char str2[11];
  char *format = "%-.5s";
  char src[12] = "Hello world";

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

Suite *s21_sprintf_s_test_suite() {
  Suite *s = suite_create("s21_sprintf_s_tests");
  TCase *tc_core = tcase_create("Core s21_sprintf_s_tests");

  tcase_add_test(tc_core, s21_sprintf_s_tcase_1);
  tcase_add_test(tc_core, s21_sprintf_s_tcase_2);
  tcase_add_test(tc_core, s21_sprintf_s_tcase_3);
  tcase_add_test(tc_core, s21_sprintf_s_tcase_4);
  tcase_add_test(tc_core, s21_sprintf_s_tcase_5);
  tcase_add_test(tc_core, s21_sprintf_s_tcase_6);
  tcase_add_test(tc_core, s21_sprintf_s_tcase_7);

  suite_add_tcase(s, tc_core);

  return s;
}
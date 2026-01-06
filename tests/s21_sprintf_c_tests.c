#include "tests.h"

START_TEST(s21_sprintf_c_tcase_1) {
  char str1[2];
  char str2[2];
  char *format = "%c";
  char src = 'a';

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_c_tcase_2) {
  char str1[6];
  char str2[6];
  char *format = "%5.3lc";
  wchar_t src = L'a';

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_c_tcase_3) {
  char str1[6];
  char str2[6];
  char *format = "%-5.lc";
  wchar_t src = L'a';

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_c_tcase_4) {
  char str1[16];
  char str2[16];
  char *format = "%-.3c";
  char src = 'a';

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

Suite *s21_sprintf_c_test_suite() {
  Suite *s = suite_create("s21_sprintf_c_tests");
  TCase *tc_core = tcase_create("Core s21_sprintf_c_tests");

  tcase_add_test(tc_core, s21_sprintf_c_tcase_1);
  tcase_add_test(tc_core, s21_sprintf_c_tcase_2);
  tcase_add_test(tc_core, s21_sprintf_c_tcase_3);
  tcase_add_test(tc_core, s21_sprintf_c_tcase_4);

  suite_add_tcase(s, tc_core);

  return s;
}
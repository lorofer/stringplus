#include "tests.h"

START_TEST(s21_sprintf_percent_tcase_1) {
  char str1[16];
  char str2[16];
  char *format = "%d%%";
  int digit = 100;

  int res1 = sprintf(str1, format, digit);
  int res2 = s21_sprintf(str2, format, digit);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_percent_tcase_2) {
  char str1[16];
  char str2[16];
  char *format = "test %d%% end";
  int digit = 0;

  int res1 = sprintf(str1, format, digit);
  int res2 = s21_sprintf(str2, format, digit);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

Suite *s21_sprintf_percent_test_suite() {
  Suite *s = suite_create("s21_sprintf_percent_tests");
  TCase *tc_core = tcase_create("Core s21_sprintf_percent_tests");

  tcase_add_test(tc_core, s21_sprintf_percent_tcase_1);
  tcase_add_test(tc_core, s21_sprintf_percent_tcase_2);

  suite_add_tcase(s, tc_core);

  return s;
}

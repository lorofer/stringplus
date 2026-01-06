#include "tests.h"

START_TEST(s21_sprintf_f_tcase_1) {
  char str1[11];
  char str2[11];
  char *format = "%10.3f";
  double src = -123.456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_2) {
  char str1[14];
  char str2[14];
  char *format = "%.8f";
  double src = 1234;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_3) {
  char str1[13];
  char str2[13];
  char *format = "%10f";
  double src = 0.1234;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_4) {
  char str1[14];
  char str2[14];
  char *format = "%f";
  double src = 1234.56789;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_5) {
  char str1[12];
  char str2[12];
  char *format = "%.3f";
  double src = -0.1234;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_6) {
  char str1[12];
  char str2[12];
  char *format = "%-10.8f";
  double src = 0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_7) {
  char str1[12];
  char str2[12];
  char *format = "%-f";
  double src = -0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_8) {
  char str1[12];
  char str2[12];
  char *format = "%-10.3f";
  double src = 1234.56789;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_9) {
  char str1[12];
  char str2[12];
  char *format = "%-f";
  double src = -123.456;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_10) {
  char str1[11];
  char str2[11];
  char *format = "%-.3f";
  double src = 1234;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_11) {
  char str1[13];
  char str2[13];
  char *format = "%+.3f";
  double src = -123.456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_12) {
  char str1[15];
  char str2[15];
  char *format = "%+10f";
  double src = 1234;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_13) {
  char str1[15];
  char str2[15];
  char *format = "%+.3f";
  double src = 0.1234;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_14) {
  char str1[320];
  char str2[320];
  char *format = "%+.8f";
  double src = -0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_15) {
  char str1[14];
  char str2[14];
  char *format = "%+10f";
  double src = 1234.56789;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_16) {
  char str1[15];
  char str2[15];
  char *format = "% 10.3f";
  double src = -0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_17) {
  char str1[15];
  char str2[15];
  char *format = "% .8f";
  double src = 1234.56789;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_18) {
  char str1[12];
  char str2[12];
  char *format = "% f";
  double src = -123.456;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_19) {
  char str1[11];
  char str2[11];
  char *format = "% 10.3f";
  double src = 1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_20) {
  char str1[11];
  char str2[11];
  char *format = "% f";
  double src = 0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_21) {
  char str1[12];
  char str2[12];
  char *format = "%#f";
  double src = 1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_22) {
  char str1[11];
  char str2[11];
  char *format = "%#.3f";
  double src = 0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_23) {
  char str1[11];
  char str2[11];
  char *format = "%#10f";
  double src = -0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_24) {
  char str1[11];
  char str2[11];
  char *format = "%#.3f";
  double src = 1234.56789;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_25) {
  char str1[14];
  char str2[14];
  char *format = "%#10.8f";
  double src = -123.456;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_26) {
  char str1[11];
  char str2[11];
  char *format = "%#10.0f";
  double src = 1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_27) {
  char str1[11];
  char str2[11];
  char *format = "%10f";
  double src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_28) {
  char str1[16];
  char str2[16];
  char *format = "%015f";
  double src = 1234.56789;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_29) {
  char str1[16];
  char str2[16];
  char *format = "%015f";
  double src = -123.456;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_30) {
  char str1[16];
  char str2[16];
  char *format = "%015f";
  double src = -0.1234;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_f_tcase_31) {
  char str1[16];
  char str2[16];
  char *format = "%015.4f";
  double src = 0;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

Suite *s21_sprintf_f_test_suite() {
  Suite *s = suite_create("s21_sprintf_f_tests");
  TCase *tc_core = tcase_create("Core s21_sprintf_f_tests");

  tcase_add_test(tc_core, s21_sprintf_f_tcase_1);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_2);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_3);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_4);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_5);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_6);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_7);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_8);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_9);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_10);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_11);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_12);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_13);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_14);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_15);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_16);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_17);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_18);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_19);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_20);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_21);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_22);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_23);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_24);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_25);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_26);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_27);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_28);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_29);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_30);
  tcase_add_test(tc_core, s21_sprintf_f_tcase_31);

  suite_add_tcase(s, tc_core);

  return s;
}
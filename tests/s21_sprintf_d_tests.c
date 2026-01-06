#include "tests.h"

START_TEST(s21_sprintf_d_tcase_1) {
  char str1[7];
  char str2[7];
  char *format = "%d";
  int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_2) {
  char str1[10];
  char str2[10];
  char *format = "%.8hd";
  int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_3) {
  char str1[11];
  char str2[11];
  char *format = "%10.4ld";
  int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_4) {
  char str1[11];
  char str2[11];
  char *format = "%+10.8d";
  int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_5) {
  char str1[11];
  char str2[11];
  char *format = "%10.0d";
  int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_6) {
  char str1[11];
  char str2[11];
  char *format = "%+.0d";
  int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_7) {
  char str1[11];
  char str2[11];
  char *format = "%+10ld";
  int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_8) {
  char str1[11];
  char str2[11];
  char *format = "%+.4hd";
  int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_9) {
  char str1[11];
  char str2[11];
  char *format = "%-hd";
  int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_10) {
  char str1[11];
  char str2[11];
  char *format = "%-10.4d";
  int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_11) {
  char str1[11];
  char str2[11];
  char *format = "%-.8d";
  int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_12) {
  char str1[11];
  char str2[11];
  char *format = "%-10.0ld";
  int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_13) {
  char str1[11];
  char str2[11];
  char *format = "% 10.8ld";
  int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_14) {
  char str1[11];
  char str2[11];
  char *format = "% .0hd";
  int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_15) {
  char str1[11];
  char str2[11];
  char *format = "% 10d";
  int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_16) {
  char str1[11];
  char str2[11];
  char *format = "% .4d";
  int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_17) {
  char str1[11];
  char str2[11];
  char *format = "% 10.d";
  int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_18) {
  char str1[11];
  char str2[11];
  char *format = "%010d";
  int src = 123456;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_19) {
  char str1[11];
  char str2[11];
  char *format = "%010.4hd";
  int src = -12345;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_20) {
  char str1[11];
  char str2[11];
  char *format = "%010.8ld";
  int src = 123456;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_21) {
  char str1[11];
  char str2[11];
  char *format = "%010d";
  int src = -12345;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_22) {
  char str1[11];
  char str2[11];
  char *format = "%010.8ld";
  int src = -12345;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_23) {
  char str1[11];
  char str2[11];
  char *format = "%010.4hd";
  int src = 123456;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_24) {
  char str1[11];
  char str2[11];
  char *format = "%010.d";
  int src = 0;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_25) {
  char str1[11];
  char str2[11];
  char *format = "%10.0d";
  int src = 0;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_26) {
  char str1[11];
  char str2[11];
  char *format = "%+10.d";
  int src = 0;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_27) {
  char str1[11];
  char str2[11];
  char *format = "%-10.0d";
  int src = 0;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

START_TEST(s21_sprintf_d_tcase_28) {
  char str1[11];
  char str2[11];
  char *format = "%#10.d";
  int src = 0;

  sprintf(str1, format, src);
  s21_sprintf(str2, format, src);

  ck_assert(strcmp(str1, str2) == 0);
}
END_TEST

Suite *s21_sprintf_d_test_suite() {
  Suite *s = suite_create("s21_sprintf_d_tests");
  TCase *tc_core = tcase_create("Core s21_sprintf_d_tests");

  tcase_add_test(tc_core, s21_sprintf_d_tcase_1);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_2);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_3);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_4);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_5);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_6);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_7);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_8);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_9);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_10);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_11);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_12);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_13);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_14);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_15);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_16);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_17);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_18);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_19);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_20);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_21);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_22);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_23);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_24);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_25);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_26);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_27);
  tcase_add_test(tc_core, s21_sprintf_d_tcase_28);

  suite_add_tcase(s, tc_core);

  return s;
}
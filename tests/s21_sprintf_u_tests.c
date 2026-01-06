#include "tests.h"
#define BUFFSIZE 128

START_TEST(s21_sprintf_u_tcase_1) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%u";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_2) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%10.4lu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_3) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%.8hu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_4) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%10.0u";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_5) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%+10.8u";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_6) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%+.u";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_7) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%10lu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_8) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%+.4hu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_9) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%-hu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_10) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%-10.4u";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_11) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%-.8u";
  unsigned int src = UINT_MAX;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_12) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%-.8u";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_13) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%-10.0lu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_14) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "% 10.8lu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_15) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "% .hu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_16) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "% 10u";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_17) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "% .4u";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_18) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%10.u";
  unsigned int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_19) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%10u";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_20) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%.4hu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_21) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%10.8lu";
  unsigned int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_22) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%+.8u";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_23) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%+10hu";
  unsigned int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_24) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%+.4lu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_25) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%-10.4u";
  unsigned int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_26) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%-.8hu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_27) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "% u";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_28) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "% 10.4hu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_29) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "% .8lu";
  unsigned int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_30) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%010u";
  unsigned int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_31) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%010hu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_32) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%010lu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_33) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%010u";
  unsigned int src = 0;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_34) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%010hu";
  unsigned int src = 123456;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(s21_sprintf_u_tcase_35) {
  char str1[BUFFSIZE];
  char str2[BUFFSIZE];
  char *format = "%010lu";
  unsigned int src = -12345;

  int res1 = sprintf(str1, format, src);
  int res2 = s21_sprintf(str2, format, src);

  ck_assert_int_eq(res1, res2);
  ck_assert_str_eq(str1, str2);
}
END_TEST

Suite *s21_sprintf_u_test_suite() {
  Suite *s = suite_create("s21_sprintf_u_tests");
  TCase *tc_core = tcase_create("Core s21_sprintf_u_tests");

  tcase_add_test(tc_core, s21_sprintf_u_tcase_1);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_2);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_3);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_4);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_5);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_6);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_7);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_8);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_9);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_10);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_11);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_12);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_13);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_14);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_15);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_16);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_17);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_18);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_19);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_20);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_21);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_22);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_23);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_24);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_25);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_26);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_27);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_28);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_29);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_30);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_31);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_32);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_33);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_34);
  tcase_add_test(tc_core, s21_sprintf_u_tcase_35);

  suite_add_tcase(s, tc_core);

  return s;
}

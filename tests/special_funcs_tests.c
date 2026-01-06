#include "tests.h"

START_TEST(s21_to_upper_tcase_1) {
  const char str[] = "Line\nbreak";
  const char expected[] = "LINE\nBREAK";

  char *result = s21_to_upper(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 10; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_to_upper_tcase_2) {
  const char str[] = "Tab	stop";
  const char expected[] = "TAB	STOP";

  char *result = s21_to_upper(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 8; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_to_upper_tcase_3) {
  const char str[] = "WKmTgxXyybSBQ";
  const char expected[] = "WKMTGXXYYBSBQ";

  char *result = s21_to_upper(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 13; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_to_upper_tcase_4) {
  const char str[] = "zus";
  const char expected[] = "ZUS";

  char *result = s21_to_upper(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 3; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_to_lower_tcase_1) {
  const char str[] = "Line\nbreak";
  const char expected[] = "line\nbreak";

  char *result = s21_to_lower(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 10; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_to_lower_tcase_2) {
  const char str[] = "Tab	stop";
  const char expected[] = "tab	stop";

  char *result = s21_to_lower(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 8; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_to_lower_tcase_3) {
  const char str[] = "NGhGoNz";
  const char expected[] = "nghgonz";

  char *result = s21_to_lower(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 7; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_to_lower_tcase_4) {
  const char str[] = "vudvM";
  const char expected[] = "vudvm";

  char *result = s21_to_lower(str);
  ck_assert_ptr_nonnull(result);
  for (size_t i = 0; i < 5; i++) ck_assert_int_eq(*(result + i), expected[i]);
  free(result);
}
END_TEST

START_TEST(s21_insert_tcase_1) {
  const char *src = "Hello";
  const char *str = "World";
  char *result = s21_insert(src, str, 0);

  ck_assert_ptr_nonnull(result);
  ck_assert_str_eq(result, "WorldHello");
  free(result);
}
END_TEST

START_TEST(s21_insert_tcase_2) {
  const char *src = "Hello";
  const char *str = "World";
  char *result = s21_insert(src, str, 5);

  ck_assert_ptr_nonnull(result);
  ck_assert_str_eq(result, "HelloWorld");
  free(result);
}
END_TEST

START_TEST(s21_insert_tcase_3) {
  const char *src = "Hello";
  const char *str = "World";
  char *result = s21_insert(src, str, 6);
  ck_assert_ptr_null(result);
  free(result);
}
END_TEST

START_TEST(s21_insert_tcase_4) {
  char *result = s21_insert(NULL, "World", 0);
  ck_assert_ptr_null(result);
  free(result);
}
END_TEST

START_TEST(s21_trim_tcase_1) {
  const char *src = "Helloxx";
  const char *trim_chars = "x";
  char *result = s21_trim(src, trim_chars);

  ck_assert_ptr_nonnull(result);
  ck_assert_str_eq(result, "Hello");
  free(result);
}
END_TEST

START_TEST(s21_trim_tcase_2) {
  const char *src = "xyHello";
  const char *trim_chars = "xy";
  char *result = s21_trim(src, trim_chars);

  ck_assert_ptr_nonnull(result);
  ck_assert_str_eq(result, "Hello");
  free(result);
}
END_TEST

START_TEST(s21_trim_tcase_3) {
  const char *src = "Hello";
  const char *trim_chars = "xyz";
  char *result = s21_trim(src, trim_chars);

  ck_assert_ptr_nonnull(result);
  ck_assert_str_eq(result, "Hello");
  free(result);
}
END_TEST

START_TEST(s21_trim_tcase_4) {
  const char *src = "xHello";
  const char *trim_chars = "x";
  char *result = s21_trim(src, trim_chars);

  ck_assert_ptr_nonnull(result);
  ck_assert_str_eq(result, "Hello");
  free(result);
}
END_TEST

Suite *special_funcs_test_suite() {
  Suite *s = suite_create("special_funcs_tests");
  TCase *tc_core = tcase_create("Core special_funcs_test");

  tcase_add_test(tc_core, s21_to_upper_tcase_1);
  tcase_add_test(tc_core, s21_to_upper_tcase_2);
  tcase_add_test(tc_core, s21_to_upper_tcase_3);
  tcase_add_test(tc_core, s21_to_upper_tcase_4);

  tcase_add_test(tc_core, s21_to_lower_tcase_1);
  tcase_add_test(tc_core, s21_to_lower_tcase_2);
  tcase_add_test(tc_core, s21_to_lower_tcase_3);
  tcase_add_test(tc_core, s21_to_lower_tcase_4);

  tcase_add_test(tc_core, s21_insert_tcase_1);
  tcase_add_test(tc_core, s21_insert_tcase_2);
  tcase_add_test(tc_core, s21_insert_tcase_3);
  tcase_add_test(tc_core, s21_insert_tcase_4);

  tcase_add_test(tc_core, s21_trim_tcase_1);
  tcase_add_test(tc_core, s21_trim_tcase_2);
  tcase_add_test(tc_core, s21_trim_tcase_3);
  tcase_add_test(tc_core, s21_trim_tcase_4);

  suite_add_tcase(s, tc_core);

  return s;
}
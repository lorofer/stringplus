#include "tests.h"

START_TEST(s21_memchr_test) {
  char *str1 = "rrrrr";
  char ch1 = 'r';
  size_t size1 = 5;
  ck_assert_ptr_eq(memchr(str1, ch1, size1), s21_memchr(str1, ch1, size1));

  char *str2 = "aaaaaaaaa";
  char ch2 = 't';
  size_t size2 = 3;
  ck_assert_ptr_eq(memchr(str2, ch2, size2), s21_memchr(str2, ch2, size2));

  char *str3 = "qwerty";
  char ch3 = '\0';
  size_t size3 = 7;
  ck_assert_ptr_eq(memchr(str3, ch3, size3), s21_memchr(str3, ch3, size3));
}
END_TEST

START_TEST(s21_memcmp_test) {
  {
    const char str1[] = {0x48, 0x65, 0x6c, 0x6c, 0x6f};
    const char str2[] = {0x48, 0x65, 0x78, 0x78, 0x78};
    int result = s21_memcmp(str1, str2, 3);
    int expected = memcmp(str1, str2, 3);
    ck_assert_int_eq((result == 0 && expected == 0) ||
                         (result < 0 && expected < 0) ||
                         (result > 0 && expected > 0),
                     1);
  }

  {
    const char str1[] = {0x97, 0x57, 0xfd, 0xe7, 0x56, 0xa6, 0x22, 0x3d};
    const char str2[] = {0x50, 0x7c, 0x1d, 0x42, 0x58, 0x16, 0xab, 0xb1};
    int result = s21_memcmp(str1, str2, 8);
    int expected = memcmp(str1, str2, 8);
    ck_assert_int_eq((result == 0 && expected == 0) ||
                         (result < 0 && expected < 0) ||
                         (result > 0 && expected > 0),
                     1);
  }

  {
    const char str1[] = "qwerty123";
    const char str2[] = "qwerty987";
    int result = s21_memcmp(str1, str2, 8);
    int expected = memcmp(str1, str2, 8);
    ck_assert_int_eq((result == 0 && expected == 0) ||
                         (result < 0 && expected < 0) ||
                         (result > 0 && expected > 0),
                     1);
  }

  {
    char *str11 = "rrrrrrrrrrr";
    char *str12 = "aaaaa";
    int result = s21_memcmp(str11, str12, 6);
    int expected = memcmp(str11, str12, 6);
    ck_assert_int_eq((result == 0 && expected == 0) ||
                         (result < 0 && expected < 0) ||
                         (result > 0 && expected > 0),
                     1);
  }

  {
    char *str21 = "aaaaa";
    char *str22 = "rrrrrrrrrrr";
    int result = s21_memcmp(str21, str22, 6);
    int expected = memcmp(str21, str22, 6);
    ck_assert_int_eq((result == 0 && expected == 0) ||
                         (result < 0 && expected < 0) ||
                         (result > 0 && expected > 0),
                     1);
  }

  {
    const char str1[] = {0x97, 0x57, 0xfd, 0xe7, 0x56, 0xa6, 0x22, 0x3d};
    const char str2[] = {0x50, 0x7c, 0x1d, 0x42, 0x58, 0x16, 0xab, 0xb1};
    int result = s21_memcmp(str1, str2, 8);
    int expected = memcmp(str1, str2, 8);
    ck_assert_int_eq((result == 0 && expected == 0) ||
                         (result < 0 && expected < 0) ||
                         (result > 0 && expected > 0),
                     1);
  }

  {
    const char str1[] = "";
    const char str2[] = "";
    int result = s21_memcmp(str1, str2, 1);
    int expected = memcmp(str1, str2, 1);
    ck_assert_int_eq((result == 0 && expected == 0) ||
                         (result < 0 && expected < 0) ||
                         (result > 0 && expected > 0),
                     1);
  }
}
END_TEST

START_TEST(s21_memcpy_test) {
  char dest[dest_size] = {0};

  char *src1 = "qwerty";
  size_t size1 = 7;
  ck_assert(memcmp(memcpy(dest, src1, size1), s21_memcpy(dest, src1, size1),
                   dest_size) == 0);

  char *src2 = "qwerty\0uio";
  size_t size2 = 11;
  ck_assert(memcmp(memcpy(dest, src2, size2), s21_memcpy(dest, src2, size2),
                   dest_size) == 0);

  char *src3 = "";
  size_t size3 = 1;
  ck_assert(memcmp(memcpy(dest, src3, size3), s21_memcpy(dest, src3, size3),
                   dest_size) == 0);
}
END_TEST

START_TEST(s21_memset_test) {
  char dest[dest_size] = {0};

  char ch1 = 'a';
  size_t size1 = 7;
  ck_assert(memcmp(memset(dest, ch1, size1), s21_memset(dest, ch1, size1),
                   dest_size) == 0);

  char ch2 = '\0';
  size_t size2 = 15;
  ck_assert(memcmp(memset(dest, ch2, size2), s21_memset(dest, ch2, size2),
                   dest_size) == 0);

  char ch3 = 'q';
  size_t size3 = 0;
  ck_assert(memcmp(memset(dest, ch3, size3), s21_memset(dest, ch3, size3),
                   dest_size) == 0);
}
END_TEST

START_TEST(s21_strncat_test) {
  const char *str11 = "qwerty";
  const char *str12 = "qwerty";
  s21_size_t n1 = 2;

  s21_size_t len11 = s21_strlen(str11);
  s21_size_t buff_len1 = len11 + n1 + 1;

  char *s21_res_buff1 = malloc(buff_len1);
  char *res_buff1 = malloc(buff_len1);

  ck_assert_ptr_nonnull(s21_res_buff1);
  ck_assert_ptr_nonnull(res_buff1);

  s21_strncpy(s21_res_buff1, str11, len11);
  s21_res_buff1[len11] = '\0';

  s21_strncpy(res_buff1, str11, len11);
  res_buff1[len11] = '\0';

  ck_assert_str_eq(strncat(res_buff1, str12, n1),
                   s21_strncat(s21_res_buff1, str12, n1));

  free(s21_res_buff1);
  free(res_buff1);

  const char *str21 = "hello";
  const char *str22 = "world";
  s21_size_t n2 = 10;

  s21_size_t len21 = s21_strlen(str21);
  s21_size_t buff_len2 = len21 + s21_strlen(str22) + 1;

  char *s21_res_buff2 = malloc(buff_len2);
  char *res_buff2 = malloc(buff_len2);

  ck_assert_ptr_nonnull(s21_res_buff2);
  ck_assert_ptr_nonnull(res_buff2);

  s21_strncpy(s21_res_buff2, str21, len21);
  s21_res_buff2[len21] = '\0';

  s21_strncpy(res_buff2, str21, len21);
  res_buff2[len21] = '\0';

  ck_assert_str_eq(strncat(res_buff2, str22, n2),
                   s21_strncat(s21_res_buff2, str22, n2));

  free(s21_res_buff2);
  free(res_buff2);

  const char *str31 = "test";
  const char *str32 = "";
  s21_size_t n3 = 5;

  s21_size_t len31 = s21_strlen(str31);
  s21_size_t buff_len3 = len31 + n3 + 1;

  char *s21_res_buff3 = malloc(buff_len3);
  char *res_buff3 = malloc(buff_len3);

  ck_assert_ptr_nonnull(s21_res_buff3);
  ck_assert_ptr_nonnull(res_buff3);

  s21_strncpy(s21_res_buff3, str31, len31);
  s21_res_buff3[len31] = '\0';

  s21_strncpy(res_buff3, str31, len31);
  res_buff3[len31] = '\0';

  ck_assert_str_eq(strncat(res_buff3, str32, n3),
                   s21_strncat(s21_res_buff3, str32, n3));

  free(s21_res_buff3);
  free(res_buff3);

  const char *str41 = "abc";
  const char *str42 = "def";
  s21_size_t n4 = 0;

  s21_size_t len41 = s21_strlen(str41);
  s21_size_t buff_len4 = len41 + n4 + 1;

  char *s21_res_buff4 = malloc(buff_len4);
  char *res_buff4 = malloc(buff_len4);

  ck_assert_ptr_nonnull(s21_res_buff4);
  ck_assert_ptr_nonnull(res_buff4);

  s21_strncpy(s21_res_buff4, str41, len41);
  s21_res_buff4[len41] = '\0';

  s21_strncpy(res_buff4, str41, len41);
  res_buff4[len41] = '\0';

  ck_assert_str_eq(strncat(res_buff4, str42, n4),
                   s21_strncat(s21_res_buff4, str42, n4));

  free(s21_res_buff4);
  free(res_buff4);
}
END_TEST

START_TEST(s21_strchr_test) {
  const char *str1 = "qwerty";
  int ch1 = 'w';

  ck_assert_ptr_eq(s21_strchr(str1, ch1), strchr(str1, ch1));

  const char *str2 = "qwerty";
  int ch2 = 'q';

  ck_assert_ptr_eq(s21_strchr(str2, ch2), strchr(str2, ch2));

  const char *str3 = "qwerty";
  int ch3 = 'y';

  ck_assert_ptr_eq(s21_strchr(str3, ch3), strchr(str3, ch3));

  const char *str4 = "no match here";
  int ch4 = 'z';

  ck_assert_ptr_eq(s21_strchr(str4, ch4), strchr(str4, ch4));

  const char *str5 = "end\0hidden";
  int ch5 = '\0';

  ck_assert_ptr_eq(s21_strchr(str5, ch5), strchr(str5, ch5));

  const char *str6 = "";
  int ch6 = 'a';

  ck_assert_ptr_eq(s21_strchr(str6, ch6), strchr(str6, ch6));
}
END_TEST

START_TEST(s21_strncmp_test) {
  char *str11 = "rrrrrrrrrrr";
  char *str12 = "aaaaa";
  size_t size1 = 6;
  int original = strncmp(str11, str12, size1);
  int s21 = s21_strncmp(str11, str12, size1);
  if (original > 0 && s21 > 0) {
    original = s21 = 1;
  } else if (original < 0 && s21 < 0) {
    original = s21 = -1;
  }
  ck_assert_int_eq(original, s21);

  char *str21 = "aaaaa";
  char *str22 = "rrrrrrrrrrr";
  size_t size2 = 6;
  original = strncmp(str21, str22, size2);
  s21 = s21_strncmp(str21, str22, size2);
  if (original > 0 && s21 > 0) {
    original = s21 = 1;
  } else if (original < 0 && s21 < 0) {
    original = s21 = -1;
  }
  ck_assert_int_eq(original, s21);

  char *str31 = "qwerty";
  char *str32 = "";
  size_t size3 = 1;
  original = strncmp(str31, str32, size3);
  s21 = s21_strncmp(str31, str32, size3);
  if (original > 0 && s21 > 0) {
    original = s21 = 1;
  } else if (original < 0 && s21 < 0) {
    original = s21 = -1;
  }
  ck_assert_int_eq(original, s21);

  char *str41 = "";
  char *str42 = "";
  size_t size4 = 1;
  original = strncmp(str41, str42, size4);
  s21 = s21_strncmp(str41, str42, size4);
  if (original > 0 && s21 > 0) {
    original = s21 = 1;
  } else if (original < 0 && s21 < 0) {
    original = s21 = -1;
  }
  ck_assert_int_eq(original, s21);
}
END_TEST

START_TEST(s21_strncpy_test) {
  char dest[dest_size] = {0};

  char *src1 = "qwerty";
  size_t size1 = 7;
  ck_assert(memcmp(strncpy(dest, src1, size1), s21_strncpy(dest, src1, size1),
                   dest_size) == 0);

  char *src2 = "qwerty\0uio";
  size_t size2 = 11;
  ck_assert(memcmp(strncpy(dest, src2, size2), s21_strncpy(dest, src2, size2),
                   dest_size) == 0);

  char *src3 = "";
  size_t size3 = 1;
  ck_assert(memcmp(strncpy(dest, src3, size3), s21_strncpy(dest, src3, size3),
                   dest_size) == 0);
}
END_TEST

START_TEST(s21_strcspn_test) {
  char *str11 = "qwerty\0uio";
  char *str12 = "asdfgh\njkl";
  ck_assert_uint_eq(strcspn(str11, str12), s21_strcspn(str11, str12));

  char *str21 = "";
  char *str22 = "asdfgh";
  ck_assert_uint_eq(strcspn(str21, str22), s21_strcspn(str21, str22));

  char *str31 = "qwerty";
  char *str32 = "";
  ck_assert_uint_eq(strcspn(str31, str32), s21_strcspn(str31, str32));

  char *str41 = "";
  char *str42 = "";
  ck_assert_uint_eq(strcspn(str41, str42), s21_strcspn(str41, str42));
}
END_TEST

START_TEST(s21_strerror_test) {
  for (int i = -10; i <= MAX_ERROR_CODE; i++) {
    ck_assert_str_eq(strerror(i), s21_strerror(i));
  }
  ck_assert_str_eq(strerror(-1), s21_strerror(-1));
  ck_assert_str_eq("Unknown error", s21_strerror(MAX_ERROR_CODE + 1));
}
END_TEST

START_TEST(s21_strlen_test) {
  char *str1 = "qwerty\0uio";
  ck_assert_uint_eq(strlen(str1), s21_strlen(str1));

  char *str2 = "qwerty\nuio";
  ck_assert_uint_eq(strlen(str2), s21_strlen(str2));

  char *str3 = "";
  ck_assert_uint_eq(strlen(str3), s21_strlen(str3));
}
END_TEST

START_TEST(s21_strpbrk_test) {
  char *str11 = "qwerty\0uio";
  char *str12 = "qwerty";
  ck_assert_pstr_eq(strpbrk(str11, str12), s21_strpbrk(str11, str12));

  char *str21 = "qwerty\0uio";
  char *str22 = "qwerty\nuio";
  ck_assert_pstr_eq(strpbrk(str21, str22), s21_strpbrk(str21, str22));

  char *str31 = "qwerty";
  char *str32 = "";
  ck_assert_pstr_eq(strpbrk(str31, str32), s21_strpbrk(str31, str32));
}
END_TEST

START_TEST(s21_strrchr_test) {
  const char *str1 = "qwerwty";
  int ch1 = 'w';

  ck_assert_ptr_eq(s21_strrchr(str1, ch1), strrchr(str1, ch1));

  const char *str2 = "qwerty";
  int ch2 = 'q';

  ck_assert_ptr_eq(s21_strrchr(str2, ch2), strrchr(str2, ch2));

  const char *str3 = "yqwerty";
  int ch3 = 'y';

  ck_assert_ptr_eq(s21_strrchr(str3, ch3), strrchr(str3, ch3));

  const char *str4 = "no match here";
  int ch4 = 'z';

  ck_assert_ptr_eq(s21_strrchr(str4, ch4), strrchr(str4, ch4));

  const char *str5 = "end\0hidden";
  int ch5 = '\0';

  ck_assert_ptr_eq(s21_strrchr(str5, ch5), strrchr(str5, ch5));

  const char *str6 = "";
  int ch6 = 'a';

  ck_assert_ptr_eq(s21_strrchr(str6, ch6), strrchr(str6, ch6));
}
END_TEST

START_TEST(s21_strstr_test) {
  {
    char haystack[] = "Hello";
    char needle[] = "world world";

    char *result = s21_strstr(haystack, needle);
    char *expected = strstr(haystack, needle);

    ck_assert_ptr_eq(result, expected);
    if (result) {
      ck_assert_int_eq(result - haystack, expected - haystack);
    }
  }

  {
    const char haystack[] = "ABCABC";
    const char needle[] = "CA";

    char *result = s21_strstr(haystack, needle);
    char *expected = strstr(haystack, needle);

    ck_assert_ptr_eq(result, expected);
    if (result) {
      ck_assert_int_eq(result - haystack, expected - haystack);
    }
  }

  {
    const char haystack[] = "kKfRSLnTwbG";
    const char needle[] = "bfy";

    char *result = s21_strstr(haystack, needle);
    char *expected = strstr(haystack, needle);

    ck_assert_ptr_eq(result, expected);
    if (result) {
      ck_assert_int_eq(result - haystack, expected - haystack);
    }
  }
}
END_TEST

START_TEST(s21_strtok_test) {
  {
    char s21_str[] = "Hello, world! This is a test.";
    char str[] = "Hello, world! This is a test.";

    char *s21_token = s21_strtok(s21_str, " ,!");
    char *token = strtok(str, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_ptr_eq(s21_token, token);
  }

  {
    char s21_str[] = "Hello,,world!";
    char str[] = "Hello,,world!";

    char *s21_token = s21_strtok(s21_str, " ,!");
    char *token = strtok(str, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_ptr_eq(s21_token, token);
  }

  {
    char s21_str[] = "";
    char str[] = "";

    char *s21_token = s21_strtok(s21_str, " ,!");
    char *token = strtok(str, " ,!");
    ck_assert_ptr_eq(s21_token, token);
  }

  {
    char s21_str[] = "SingleToken";
    char str[] = "SingleToken";

    char *s21_token = s21_strtok(s21_str, " ,!");
    char *token = strtok(str, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_ptr_eq(s21_token, token);
  }

  {
    char s21_str[] = ",LeadingDelimiter";
    char str[] = ",LeadingDelimiter";

    char *s21_token = s21_strtok(s21_str, " ,!");
    char *token = strtok(str, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_ptr_eq(s21_token, token);
  }

  {
    char s21_str[] = "TrailingDelimiter,";
    char str[] = "TrailingDelimiter,";

    char *s21_token = s21_strtok(s21_str, " ,!");
    char *token = strtok(str, " ,!");
    ck_assert_str_eq(s21_token, token);

    s21_token = s21_strtok(NULL, " ,!");
    token = strtok(NULL, " ,!");
    ck_assert_ptr_eq(s21_token, token);
  }
}
END_TEST

Suite *s21_string_test_suite() {
  Suite *s = suite_create("s21_string_tests");
  TCase *tc_core = tcase_create("Core s21_string_tests");

  tcase_add_test(tc_core, s21_memchr_test);
  tcase_add_test(tc_core, s21_memcmp_test);
  tcase_add_test(tc_core, s21_memcpy_test);
  tcase_add_test(tc_core, s21_memset_test);
  tcase_add_test(tc_core, s21_strncat_test);
  tcase_add_test(tc_core, s21_strchr_test);
  tcase_add_test(tc_core, s21_strncmp_test);
  tcase_add_test(tc_core, s21_strncpy_test);
  tcase_add_test(tc_core, s21_strcspn_test);
  tcase_add_test(tc_core, s21_strerror_test);
  tcase_add_test(tc_core, s21_strlen_test);
  tcase_add_test(tc_core, s21_strpbrk_test);
  tcase_add_test(tc_core, s21_strrchr_test);
  tcase_add_test(tc_core, s21_strstr_test);
  tcase_add_test(tc_core, s21_strtok_test);

  suite_add_tcase(s, tc_core);

  return s;
}

int main() {
  setlocale(LC_ALL, "С");

  SRunner *sr = srunner_create(s21_string_test_suite());
  srunner_add_suite(sr, s21_sprintf_c_test_suite());
  srunner_add_suite(sr, s21_sprintf_d_test_suite());
  srunner_add_suite(sr, s21_sprintf_u_test_suite());
  srunner_add_suite(sr, s21_sprintf_f_test_suite());
  srunner_add_suite(sr, s21_sprintf_s_test_suite());
  srunner_add_suite(sr, s21_sprintf_percent_test_suite());
  srunner_add_suite(sr, special_funcs_test_suite());

  srunner_set_fork_status(sr, CK_NOFORK);
  srunner_run_all(sr, CK_NORMAL);

  int number_failed = srunner_ntests_failed(sr);

  srunner_free(sr);

  return (number_failed == 0) ? EXIT_SUCCESS : EXIT_FAILURE;
}

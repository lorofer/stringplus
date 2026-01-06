#ifndef TESTS_H
#define TESTS_H

#define dest_size 25

#include <check.h>
#include <limits.h>
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

#include "../src/s21_string.h"
#include "../src/string_functions/error_messages.h"

Suite *s21_sprintf_c_test_suite();
Suite *s21_sprintf_d_test_suite();
Suite *s21_sprintf_u_test_suite();
Suite *s21_sprintf_f_test_suite();
Suite *s21_sprintf_s_test_suite();
Suite *s21_sprintf_percent_test_suite();
Suite *special_funcs_test_suite();

#endif
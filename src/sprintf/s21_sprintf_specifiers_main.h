#ifndef S21_SPRINTF_SPECIFIERS
#define S21_SPRINTF_SPECIFIERS

#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <wchar.h>

#include "../s21_string.h"

struct flags {
  int minus;
  int plus;
  int space;
  int hash;
  int null;
};
struct length {
  int h;
  int l;
};
struct specifier {
  int c;  // char
  int d;  // int
  int f;  // float
  int s;  // char * (string)
  int u;  // unsigned int
  int percent;
};

#include "s21_sprintf_specifiers_funcs.h"

s21_size_t c_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width);
s21_size_t d_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision, struct length length);
s21_size_t f_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision);
s21_size_t s_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision, struct length length);
s21_size_t u_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision, struct length length);
s21_size_t percent_specifier(char **str);

#endif
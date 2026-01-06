#ifndef S21_SPRINTF_H
#define S21_SPRINTF_H

#include <stdarg.h>
#include <stdio.h>

#include "s21_sprintf_specifiers_main.h"

int s21_sprintf(char *str, const char *format, ...);
int format_specifier_processor(char **str, char **format_specifier_ptr,
                               va_list *params);
struct flags flags_parsing(char **flag_ptr);
s21_size_t width_parsing(char **width_ptr);
int precision_parsing(char **precision_ptr);
struct length length_parsing(char **length_ptr);
struct specifier specifier_parsing(char **specifier_ptr);

#endif
#include "s21_sprintf.h"

#include "../s21_string.h"

int s21_sprintf(char *str, const char *format, ...) {
  char *format_ptr = (char *)format;

  va_list params;
  va_start(params, format);

  int symbols_count = 0;

  while (*format_ptr != '\0') {
    if (*format_ptr == '%') {
      symbols_count += format_specifier_processor(&str, &format_ptr, &params);
    } else {
      *str = *format_ptr;

      symbols_count++;
      format_ptr++;
      str++;
    }
  }
  *str = '\0';

  va_end(params);
  return symbols_count;
}

int format_specifier_processor(char **str, char **format_specifier_ptr,
                               va_list *params) {
  // %[флаги][ширина][.точность][длина]спецификатор
  s21_size_t symbols_count = 0;

  (*format_specifier_ptr)++;

  struct flags flags = flags_parsing(format_specifier_ptr);
  s21_size_t width = width_parsing(format_specifier_ptr);
  int precision = precision_parsing(format_specifier_ptr);
  struct length length = length_parsing(format_specifier_ptr);
  struct specifier specifier = specifier_parsing(format_specifier_ptr);

  if (specifier.c) {
    symbols_count += c_specifier(str, params, flags, width);
  } else if (specifier.d) {
    symbols_count += d_specifier(str, params, flags, width, precision, length);
  } else if (specifier.f) {
    symbols_count += f_specifier(str, params, flags, width, precision);
  } else if (specifier.s) {
    symbols_count += s_specifier(str, params, flags, width, precision, length);
  } else if (specifier.u) {
    symbols_count += u_specifier(str, params, flags, width, precision, length);
  } else if (specifier.percent) {
    symbols_count += percent_specifier(str);
  }

  return (int)symbols_count;
}

struct flags flags_parsing(char **flag_ptr) {
  struct flags flags = {
      .minus = 0, .plus = 0, .space = 0, .hash = 0, .null = 0};
  while (**flag_ptr == '+' || **flag_ptr == '-' || **flag_ptr == ' ' ||
         **flag_ptr == '#' || **flag_ptr == '0') {
    switch (**flag_ptr) {
      case '+':
        flags.plus = 1;
        (*flag_ptr)++;
        break;
      case '-':
        flags.minus = 1;
        (*flag_ptr)++;
        break;
      case ' ':
        flags.space = 1;
        (*flag_ptr)++;
        break;
      case '#':
        flags.hash = 1;
        (*flag_ptr)++;
        break;
      case '0':
        flags.null = 1;
        (*flag_ptr)++;
        break;
    }
  }
  return flags;
}

s21_size_t width_parsing(char **width_ptr) {
  // реализовать strtol
  s21_size_t width = 0;
  while ((int)(**width_ptr) >= 48 && (int)(**width_ptr) <= 57) {
    width = width * 10 + ((s21_size_t)(**width_ptr) - 48);
    (*width_ptr)++;
  }
  return width;
}

int precision_parsing(char **precision_ptr) {
  // реализовать strtol
  int precision = -1;
  if (**precision_ptr == '.') {
    precision = 0;
    (*precision_ptr)++;
    while ((int)(**precision_ptr) >= 48 && (int)(**precision_ptr) <= 57) {
      precision = precision * 10 + ((int)(**precision_ptr) - 48);
      (*precision_ptr)++;
    }
  }
  return precision;
}

struct length length_parsing(char **length_ptr) {
  struct length length = {.h = 0, .l = 0};
  switch (**length_ptr) {
    case 'h':
      length.h = 1;
      (*length_ptr)++;
      break;
    case 'l':
      length.l = 1;
      (*length_ptr)++;
      break;
  }
  return length;
}

struct specifier specifier_parsing(char **specifier_ptr) {
  struct specifier specifier = {
      .c = 0, .d = 0, .f = 0, .s = 0, .u = 0, .percent = 0};
  switch (**specifier_ptr) {
    case 'c':
      specifier.c = 1;
      (*specifier_ptr)++;
      break;
    case 'd':
      specifier.d = 1;
      (*specifier_ptr)++;
      break;
    case 'f':
      specifier.f = 1;
      (*specifier_ptr)++;
      break;
    case 's':
      specifier.s = 1;
      (*specifier_ptr)++;
      break;
    case 'u':
      specifier.u = 1;
      (*specifier_ptr)++;
      break;
    case '%':
      specifier.percent = 1;
      (*specifier_ptr)++;
      break;
  }
  return specifier;
}
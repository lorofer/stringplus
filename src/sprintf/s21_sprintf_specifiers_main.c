#include "s21_sprintf_specifiers_main.h"

s21_size_t c_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width) {
  char c = (char)va_arg(*params, int);

  s21_size_t num_of_spaces = width > 0 ? width - 1 : 0;

  if (flags.minus) {
    insert_chars(str, 1, c);
    insert_chars(str, num_of_spaces, ' ');

  } else {
    insert_chars(str, num_of_spaces, ' ');
    insert_chars(str, 1, c);
  }

  return num_of_spaces + 1;
}

s21_size_t d_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision, struct length length) {
  long long int number = get_int_number(params, length);
  int is_num_negative = number < 0;

  s21_size_t num_of_digits = 0;
  if (!(number == 0 && precision == 0)) {
    num_of_digits = get_num_of_digits(number);
  }

  char *num_str = calloc(num_of_digits, sizeof(char));
  num_str = num_to_str(number, num_of_digits, num_str);

  s21_size_t num_of_spaces = get_num_of_spaces_int(
      is_num_negative, num_of_digits, flags, width, precision);
  s21_size_t symbols_count = num_of_spaces;

  if (flags.minus) {
    symbols_count += insert_num_sign(str, is_num_negative, flags);
    symbols_count += insert_num(str, num_str, num_of_digits, precision);
    insert_chars(str, num_of_spaces, ' ');
  } else {
    if (flags.null && precision == -1) {
      symbols_count += insert_num_sign(str, is_num_negative, flags);
      insert_chars(str, num_of_spaces, '0');
    } else {
      insert_chars(str, num_of_spaces, ' ');
      symbols_count += insert_num_sign(str, is_num_negative, flags);
    }
    symbols_count += insert_num(str, num_str, num_of_digits, precision);
  }

  free(num_str);
  return symbols_count;
}

s21_size_t f_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision) {
  if (precision == -1) {
    precision = 6;
  }
  double number = va_arg(*params, double);
  int is_num_negative = number < 0.0;
  int int_part_is_zero = number > -1.0 && number < 1.0;

  number = round(number * pow(10.0, (double)precision));

  s21_size_t num_of_symbols =
      get_num_of_symbols_float(number, int_part_is_zero, flags, precision);

  char *num_str = calloc(num_of_symbols, sizeof(char));
  num_str = float_num_to_str((long long int)number, num_str, flags,
                             num_of_symbols, precision);

  s21_size_t num_of_spaces =
      get_num_of_spaces_float(is_num_negative, num_of_symbols, flags, width);
  s21_size_t symbols_count = num_of_spaces;

  if (flags.minus) {
    symbols_count += insert_num_sign(str, is_num_negative, flags);
    symbols_count += insert_float_num(str, num_str, num_of_symbols);
    insert_chars(str, num_of_spaces, ' ');
  } else {
    if (flags.null) {
      symbols_count += insert_num_sign(str, is_num_negative, flags);
      insert_chars(str, num_of_spaces, '0');
    } else {
      insert_chars(str, num_of_spaces, ' ');
      symbols_count += insert_num_sign(str, is_num_negative, flags);
    }
    symbols_count += insert_float_num(str, num_str, num_of_symbols);
  }

  free(num_str);
  return symbols_count;
}

s21_size_t s_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision, struct length length) {
  char *src_str = S21_NULL;
  s21_size_t src_str_len = 0;

  if (length.l) {
    wchar_t *w_src_str = va_arg(*params, wchar_t *);
    src_str_len = s21_wcslen(w_src_str);

    src_str = calloc(src_str_len, sizeof(char));
    wcstombs(src_str, w_src_str, src_str_len);
  } else {
    src_str = va_arg(*params, char *);
    src_str_len = s21_strlen(src_str);
  }

  s21_size_t num_of_spaces =
      get_num_of_spaces_str(src_str_len, width, precision);
  s21_size_t symbols_count = num_of_spaces;

  if (flags.minus) {
    symbols_count += insert_str(str, src_str, src_str_len, precision);
    insert_chars(str, num_of_spaces, ' ');
  } else {
    insert_chars(str, num_of_spaces, ' ');
    symbols_count += insert_str(str, src_str, src_str_len, precision);
  }

  if (length.l) {
    free(src_str);
  }
  return symbols_count;
}

s21_size_t u_specifier(char **str, va_list *params, struct flags flags,
                       s21_size_t width, int precision, struct length length) {
  unsigned long long int number = get_unsigned_int_number(params, length);
  s21_size_t num_of_digits = 0;
  if (!(number == 0 && precision == 0)) {
    num_of_digits = get_num_of_digits(number);
  }

  char *num_str = calloc(num_of_digits, sizeof(char));
  num_str = num_to_str(number, num_of_digits, num_str);

  s21_size_t num_of_spaces =
      get_num_of_spaces_unsigned_int(num_of_digits, width, precision);

  s21_size_t num_of_inserted_chars = 0;
  if (flags.minus) {
    num_of_inserted_chars += insert_num(str, num_str, num_of_digits, precision);
    insert_chars(str, num_of_spaces, ' ');
  } else {
    if (flags.null && precision == -1) {
      insert_chars(str, num_of_spaces, '0');
    } else {
      insert_chars(str, num_of_spaces, ' ');
    }
    num_of_inserted_chars += insert_num(str, num_str, num_of_digits, precision);
  }

  free(num_str);
  return num_of_inserted_chars + num_of_spaces;
}

s21_size_t percent_specifier(char **str) {
  insert_chars(str, 1, '%');
  return 1;
}
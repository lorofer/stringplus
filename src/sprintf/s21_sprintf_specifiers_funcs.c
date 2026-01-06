#include "s21_sprintf_specifiers_funcs.h"

long long int get_int_number(va_list *params, struct length length) {
  long long int number = 0;
  if (length.l) {
    number = va_arg(*params, s21_size_t);
  } else if (length.h) {
    number = (short int)va_arg(*params, int);
  } else {
    number = va_arg(*params, int);
  }
  return number;
}

s21_size_t get_num_of_spaces_int(int is_num_negative, s21_size_t num_of_digits,
                                 struct flags flags, s21_size_t width,
                                 int precision) {
  s21_size_t num_of_spaces = 0;
  if (num_of_digits < width) {
    if (precision > (int)num_of_digits) {
      num_of_spaces = width - precision;
    } else {
      num_of_spaces = width - num_of_digits;
    }

    if (is_num_negative || flags.plus || flags.space) {
      num_of_spaces--;
    }
  }
  return num_of_spaces;
}

s21_size_t get_num_of_symbols_float(double number, int int_part_is_zero,
                                    struct flags flags, int precision) {
  s21_size_t num_of_symbols = 0;
  if (number == 0.0) {
    num_of_symbols = precision + 2;
  } else {
    num_of_symbols = get_num_of_digits((long long int)number);
    if (int_part_is_zero && number != 0.0) {
      num_of_symbols++;
    }
    if (flags.hash || precision != 0) {
      num_of_symbols++;
    }
  }
  return num_of_symbols;
}

char *float_num_to_str(long long int number, char *num_str, struct flags flags,
                       s21_size_t num_of_symbols, s21_size_t precision) {
  for (s21_size_t j = 0; j < precision; j++) {
    int curr_digit = number % 10;
    num_str[--num_of_symbols] = (char)(abs(curr_digit) + 48);
    number /= 10;
  }

  if (flags.hash || precision != 0) {
    num_str[--num_of_symbols] = '.';
  }

  while (num_of_symbols > 0) {
    int curr_digit = (int)number % 10;
    num_str[--num_of_symbols] = (char)(abs(curr_digit) + 48);
    number /= 10;
  }

  return num_str;
}

s21_size_t get_num_of_spaces_float(int is_num_negative,
                                   s21_size_t num_of_symbols,
                                   struct flags flags, s21_size_t width) {
  s21_size_t num_of_spaces = 0;
  if (num_of_symbols < width) {
    num_of_spaces = width - num_of_symbols;

    if (is_num_negative || flags.plus || flags.space) {
      num_of_spaces--;
    }
  }
  return num_of_spaces;
}

s21_size_t insert_float_num(char **str, char *num_str,
                            s21_size_t num_of_digits) {
  s21_memcpy(*str, num_str, num_of_digits);
  (*str) += num_of_digits;
  return num_of_digits;
}

s21_size_t s21_wcslen(wchar_t *str) {
  s21_size_t n = 0;
  while (str[n] != L'\0') {
    n++;
  }
  return n;
}

s21_size_t get_num_of_spaces_str(s21_size_t src_str_len, s21_size_t width,
                                 int precision) {
  s21_size_t num_of_spaces = 0;
  if (src_str_len < width) {
    if (precision < (int)src_str_len && precision != -1) {
      num_of_spaces = width - precision;
    } else {
      num_of_spaces = width - src_str_len;
    }
  }
  return num_of_spaces;
}

s21_size_t insert_str(char **str, char *src_str, s21_size_t src_str_len,
                      int precision) {
  s21_size_t symbols_count = src_str_len;
  if (precision != -1 && precision < (int)src_str_len) {
    symbols_count = precision;
  }

  s21_memcpy(*str, src_str, symbols_count);
  (*str) += symbols_count;
  return symbols_count;
}

unsigned long long int get_unsigned_int_number(va_list *params,
                                               struct length length) {
  unsigned long long int number = 0;
  if (length.l) {
    number = va_arg(*params, unsigned long int);
  } else if (length.h) {
    number = (short unsigned int)va_arg(*params, unsigned int);
  } else {
    number = va_arg(*params, unsigned int);
  }
  return number;
}

s21_size_t get_num_of_spaces_unsigned_int(s21_size_t num_of_digits,
                                          s21_size_t width, int precision) {
  s21_size_t num_of_spaces = 0;
  if (num_of_digits < width) {
    if (precision > (int)num_of_digits) {
      num_of_spaces = width - precision;
    } else {
      num_of_spaces = width - num_of_digits;
    }
  }
  return num_of_spaces;
}

s21_size_t get_num_of_digits(long long int number) {
  if (number == 0) {
    return 1;
  }

  s21_size_t num_of_symbols = 0;
  while (number != 0) {
    num_of_symbols++;
    number /= 10;
  }
  return num_of_symbols;
}

char *num_to_str(long long int number, s21_size_t num_of_symbols,
                 char *num_str) {
  for (s21_size_t i = num_of_symbols; i > 0; i--) {
    int curr_digit = (int)(number % 10);
    num_str[i - 1] = (char)(abs(curr_digit) + 48);
    number /= 10;
  }
  return num_str;
}

void insert_chars(char **str, s21_size_t count_of_symbols, char symbol) {
  s21_memset(*str, symbol, count_of_symbols);
  (*str) += count_of_symbols;
}

s21_size_t insert_num_sign(char **str, int is_num_negative,
                           struct flags flags) {
  s21_size_t num_of_inserted_chars = 0;
  if (is_num_negative) {
    insert_chars(str, 1, '-');
    num_of_inserted_chars++;
  } else if (flags.plus) {
    insert_chars(str, 1, '+');
    num_of_inserted_chars++;
  } else if (flags.space) {
    insert_chars(str, 1, ' ');
    num_of_inserted_chars++;
  }
  return num_of_inserted_chars;
}

s21_size_t insert_num(char **str, char *num_str, s21_size_t num_of_digits,
                      int precision) {
  s21_size_t num_of_inserted_digits = 0;

  if (precision > (int)num_of_digits) {
    insert_chars(str, (s21_size_t)(precision - (int)num_of_digits), '0');
    num_of_inserted_digits += (s21_size_t)(precision - (int)num_of_digits);
  }

  s21_memcpy(*str, num_str, num_of_digits);
  (*str) += num_of_digits;
  num_of_inserted_digits += num_of_digits;

  return num_of_inserted_digits;
}
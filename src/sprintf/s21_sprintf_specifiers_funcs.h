#include "s21_sprintf_specifiers_main.h"

long long int get_int_number(va_list *params, struct length length);
s21_size_t get_num_of_spaces_int(int is_num_negative, s21_size_t num_of_digits,
                                 struct flags flags, s21_size_t width,
                                 int precision);
s21_size_t get_num_of_symbols_float(double number, int int_part_is_zero,
                                    struct flags flags, int precision);
char *float_num_to_str(long long int number, char *num_str, struct flags flags,
                       s21_size_t num_of_symbols, s21_size_t precision);
s21_size_t get_num_of_spaces_float(int is_num_negative,
                                   s21_size_t num_of_symbols,
                                   struct flags flags, s21_size_t width);
s21_size_t insert_float_num(char **str, char *num_str,
                            s21_size_t num_of_digits);
s21_size_t s21_wcslen(wchar_t *str);
s21_size_t get_num_of_spaces_str(s21_size_t src_str_len, s21_size_t width,
                                 int precision);
s21_size_t insert_str(char **str, char *src_str, s21_size_t src_str_len,
                      int precision);
unsigned long long int get_unsigned_int_number(va_list *params,
                                               struct length length);
s21_size_t get_num_of_spaces_unsigned_int(s21_size_t num_of_digits,
                                          s21_size_t width, int precision);
s21_size_t get_num_of_digits(long long int);
char *num_to_str(long long int number, s21_size_t num_of_symbols,
                 char *num_str);
void insert_chars(char **str, s21_size_t count_of_symbols, char symbol);
s21_size_t insert_num_sign(char **str, int is_num_negative, struct flags flags);
s21_size_t insert_num(char **str, char *num_str, s21_size_t num_of_digits,
                      int precision);
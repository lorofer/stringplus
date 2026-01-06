#include "../s21_string.h"

#include "error_messages.h"

void *s21_memchr(const void *str, int c, s21_size_t n) {
  char *ch = S21_NULL;
  for (s21_size_t i = 0; i < n && ch == S21_NULL; i++) {
    if (*(char *)(str + i) == (char)c) {
      ch = (void *)(str + i);
    }
  }
  return ch;
}

int s21_memcmp(const void *str1, const void *str2, s21_size_t n) {
  int result = 0;

  unsigned char *ptr_1 = (unsigned char *)(str1);
  unsigned char *ptr_2 = (unsigned char *)(str2);

  for (s21_size_t i = 0; i < n && !result; i++) {
    if (*(ptr_1 + i) != *(ptr_2 + i)) {
      result = *(ptr_1 + i) > *(ptr_2 + i) ? 1 : -1;
    }
  }

  return result;
}

void *s21_memcpy(void *dest, const void *src, s21_size_t n) {
  for (s21_size_t i = 0; i < n; i++) {
    *(char *)(dest + i) = *(char *)(src + i);
  }
  return dest;
}

void *s21_memset(void *str, int c, s21_size_t n) {
  if (str != NULL) {
    for (s21_size_t i = 0; i < n; i++) {
      *(char *)(str + i) = (char)c;
    }
  }
  return str;
}

char *s21_strncat(char *dest, const char *src, s21_size_t n) {
  s21_size_t dest_len = s21_strlen(dest);
  s21_size_t src_size = 0;

  for (s21_size_t i = 0; i < n && src[i] != '\0'; i++, src_size++) {
    dest[dest_len + i] = src[i];
  }
  dest[dest_len + src_size] = '\0';

  return dest;
}

char *s21_strchr(const char *str, int c) {
  char *symbol = S21_NULL;
  s21_size_t str_len = s21_strlen(str) + 1;

  for (s21_size_t i = 0; i < str_len && symbol == S21_NULL; i++) {
    if (str[i] == c) {
      symbol = (char *)(str + i);
    }
  }

  return symbol;
}

int s21_strncmp(const char *str1, const char *str2, s21_size_t n) {
  int diff = 0;
  for (s21_size_t i = 0;
       i < n && (str1[i] != '\0' || str2[i] != '\0') && diff == 0; i++) {
    if (str1[i] != str2[i]) {
      diff = str1[i] - str2[i];
    }
  }
  return diff;
}

char *s21_strncpy(char *dest, const char *src, s21_size_t n) {
  s21_size_t i = 0;
  while (i < n && src[i] != '\0') {
    dest[i] = src[i];
    i++;
  }
  s21_memset(dest + i, '\0', n - i);
  return dest;
}

s21_size_t s21_strcspn(const char *str1, const char *str2) {
  s21_size_t result = 0;

  s21_size_t str1_len = s21_strlen(str1) + 1;
  int symbol_is_find = 0;
  for (s21_size_t i = 0; i < str1_len && !symbol_is_find; i++) {
    if (s21_strchr(str2, str1[i]) != S21_NULL) {
      symbol_is_find = 1;
      result = i;
    }
  }

  return result;
}

char *s21_strerror(int errnum) {
  static char errbuff[BUFFSIZE];
  char *ret_val = NULL;

  if (errnum < 0) {
#ifdef __APPLE__
    s21_sprintf(errbuff, "Unknown error: %d", errnum);
#else
    s21_sprintf(errbuff, "Unknown error %d", errnum);
#endif
    ret_val = errbuff;
  } else if (errnum > MAX_ERROR_CODE) {
    s21_sprintf(errbuff, "Unknown error");
    ret_val = errbuff;
  } else {
    ret_val = (char *)error_messages[errnum];
  }
  return ret_val;
}

s21_size_t s21_strlen(const char *str) {
  s21_size_t n = 0;
  while (str[n] != '\0') {
    n++;
  }
  return n;
}

char *s21_strpbrk(const char *str1, const char *str2) {
  char *result = S21_NULL;

  s21_size_t str1_len = s21_strlen(str1);
  int symbol_is_find = 0;
  for (s21_size_t i = 0; i < str1_len && !symbol_is_find; i++) {
    if (s21_strchr(str2, str1[i]) != S21_NULL) {
      symbol_is_find = 1;
      result = (char *)(str1 + i);
    }
  }

  return result;
}

char *s21_strrchr(const char *str, int c) {
  s21_size_t str_len = s21_strlen(str) + 1;
  char *result = S21_NULL;

  for (s21_size_t i = 0; i < str_len; i++) {
    if (str[i] == (char)c) {
      result = (char *)(str + i);
    }
  }

  return result;
}

char *s21_strstr(const char *haystack, const char *needle) {
  char *result = S21_NULL;

  s21_size_t haystack_len = s21_strlen(haystack);
  s21_size_t needle_len = s21_strlen(needle);

  if (haystack_len >= needle_len) {
    for (s21_size_t i = 0; i <= haystack_len - needle_len && result == S21_NULL;
         i++) {
      if (s21_strncmp(haystack + i, needle, needle_len) == 0) {
        result = (char *)(haystack + i);
      }
    }
  }

  return result;
}

char *s21_strtok(char *str, const char *delimiters) {
  static char *next_token = NULL;
  char *token_start = S21_NULL;

  if (str != S21_NULL) {
    next_token = str;
  }
  if (next_token != S21_NULL) {
    while (*next_token != '\0' &&
           s21_strchr(delimiters, *next_token) != S21_NULL) {
      next_token++;
    }
    if (*next_token != '\0') {
      token_start = next_token;
      while (*next_token != '\0' &&
             s21_strchr(delimiters, *next_token) == S21_NULL) {
        next_token++;
      }
      if (*next_token != '\0') {
        *next_token++ = '\0';
      } else {
        next_token = S21_NULL;
      }
    }
  }
  return token_start;
}

void *s21_to_upper(const char *str) {
  char *result = S21_NULL;

  if (str != S21_NULL) {
    s21_size_t str_len = s21_strlen(str);
    result = calloc(str_len + 1, sizeof(char));
    for (size_t i = 0; i < str_len; i++) {
      result[i] = (str[i] >= 'a' && str[i] <= 'z') ? (str[i] - 32) : str[i];
    }
    result[str_len] = '\0';
  }

  return result;
}

void *s21_to_lower(const char *str) {
  char *result = S21_NULL;

  if (str != S21_NULL) {
    s21_size_t str_len = s21_strlen(str);
    result = calloc(str_len + 1, sizeof(char));
    for (size_t i = 0; i < str_len; i++) {
      result[i] = (str[i] >= 'A' && str[i] <= 'Z') ? (str[i] + 32) : str[i];
    }
    result[str_len] = '\0';
  }

  return result;
}

void *s21_insert(const char *src, const char *str, s21_size_t start_index) {
  char *result = S21_NULL;

  if (src != S21_NULL && str != S21_NULL) {
    s21_size_t src_len = s21_strlen(src);
    if (start_index <= src_len) {
      s21_size_t str_len = s21_strlen(str);
      result = calloc(src_len + str_len + 1, sizeof(char));

      s21_strncpy(result, src, start_index);
      s21_strncpy(result + start_index, str, str_len);
      s21_strncpy(result + start_index + str_len, src + start_index,
                  src_len - start_index);

      result[src_len + str_len] = '\0';
    }
  }

  return result;
}

void *s21_trim(const char *src, const char *trim_chars) {
  char *result = S21_NULL;

  if (src != S21_NULL && trim_chars != S21_NULL) {
    char *start = (char *)src;
    char *end = (char *)src + s21_strlen(src) - 1;

    while (*start && s21_strchr(trim_chars, *start)) {
      start++;
    }
    while (end >= start && s21_strchr(trim_chars, *end)) {
      end--;
    }

    s21_size_t len = (end >= start) ? (end - start + 1) : 0;
    result = calloc(len + 1, sizeof(char));
    s21_strncpy(result, start, len);
    result[len] = '\0';
  }

  return result;
}
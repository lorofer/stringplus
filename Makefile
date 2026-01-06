CC = gcc
CFLAGS = -Wall -Werror -Wextra -std=c11
CHECK_FLAGS = $(shell pkg-config --cflags check)
CHECK_LIBS = $(shell pkg-config --libs check) -lm

SRC_DIRS = src/string_functions src/sprintf
TESTS_DIR = tests
OBJ_DIR = obj
TESTS_TARGET = tests.out

SRC = $(shell find $(SRC_DIRS) -type f -name "*.c")
OBJ_FILES = $(notdir $(SRC:.c=.o))
OBJ = $(addprefix $(OBJ_DIR)/, $(OBJ_FILES))
TESTS = $(shell find $(TESTS_DIR) -type f -name "*.c")

VPATH = $(SRC_DIRS)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -g -c $< -o $@

all: s21_string.a gcov_report test

s21_string.a: $(OBJ)
	ar rc s21_string.a $(OBJ)
	ranlib s21_string.a

test: $(TESTS) s21_string.a
	$(CC) $(CHECK_FLAGS) $(TESTS) s21_string.a $(CHECK_LIBS) -o $(TESTS_TARGET)
	./$(TESTS_TARGET)

gcov_report: s21_string.a
	$(CC) $(CHECK_FLAGS) --coverage $(TESTS) $(SRC) s21_string.a $(CHECK_LIBS) -o report.out
	./report.out
	lcov -t "gcov_report" -o coverage_report.info -c -d .
	genhtml -o report coverage_report.info
	rm -f *.gcno *.gcda *.info report.out *.gcov
	open ./report/index-sort-f.html

clean:
	rm -rf obj s21_string.a report val_log.txt *.o *.out *.gcno *gcda

valgrind: test
	valgrind --log-file="val_log.txt" --trace-children=yes --track-fds=yes --track-origins=yes --leak-check=full --show-leak-kinds=all -s ./$(TESTS_TARGET)
	@grep -n -e 'ERROR SUMMARY: [1-9]' val_log.txt || echo "Утечек не найдено"

clang-format:
	cp ../materials/linters/.clang-format .
	clang-format -n */*.c */*.h
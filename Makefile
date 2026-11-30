##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Makefile
##

NAME = projectName

MAIN = src/main.c

SOURCE = src/utils/free_char_array.c

LIB = my

LIB_SRC = $(wildcard lib/src/*.c lib/src/case/*.c)

SRC = $(MAIN) $(SOURCE)

TESTS = tests/wrap_malloc.c \
	$(wildcard tests/*_test.c)

UNIT_TESTS = unit_tests

OBJ = $(SRC:.c=.o)

VGCORE = vgcore.*
GCDO = *.gcno
GCDA = *.gcda
ECA = eca_lc eca_lb

CC = epiclang
CFLAGS = -Wall -Wextra -I lib/include -g
LDLIBS =

all: $(NAME)

$(NAME): $(OBJ)
	make -C lib
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ) -Llib -l$(LIB) $(LDLIBS)

clean:
	rm -f $(OBJ) $(VGCORE) $(UNIT_TESTS) $(GCDO) $(GCDA) $(ECA)
	./scripts/clean.sh

fclean: clean
	rm -f $(NAME)
	make -C lib/ fclean

unit_tests: $(SOURCE) $(LIB_SRC) $(TESTS)
	$(CC) $(CFLAGS) -I include -o $(UNIT_TESTS) $(SOURCE) $(LIB_SRC) $(TESTS) $(LDLIBS) --coverage -lcriterion -Wl,--wrap=malloc,--wrap=realloc,--wrap=calloc

tests_run: unit_tests
	rm -f $(GCDA)
	./$(UNIT_TESTS)
	gcovr --gcov-executable "llvm-cov gcov" --exclude tests/ > eca_lc
	cat eca_lc
	gcovr --gcov-executable "llvm-cov gcov" --exclude tests/ --txt-metric branch > eca_lb
	cat eca_lb

docker-install:
	docker build -f Dockerfile -t $(NAME) .

docker: docker-install
	echo $(PWD)
	docker run -it --rm -v '$(PWD):/app' $(NAME):latest fish


re: fclean all

# Re-Builds only the source code, not the lib as its too long for me and I'm bored
simple: clean all

.PHONY: all clean fclean re tests_run simple

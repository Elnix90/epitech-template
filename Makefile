##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Makefile
##

# This will be the name of the compiled binary
NAME = project_name

MAIN = src/main.c

# Handles up to 3 depth levels for the src files.
# If you build a tree that goes beyond, simply add a layer
SOURCE = $(filter-out src/main.c, $(wildcard src/*.c src/*/*.c src/*/*/*.c))

LIB = my
LIBMY = lib/lib$(LIB).a

LIB_SRC = $(wildcard lib/src/*.c lib/src/case/*.c)
LIB_OBJ = $(LIB_SRC:.c=.o)

SRC = $(MAIN) $(SOURCE)
OBJ = $(SRC:.c=.o)

TESTS = tests/wrap_malloc.c \
	$(wildcard tests/*_test.c)

UNIT_TESTS = unit_tests

# Compiled artifacts to be deleted on `make fclean`
VGCORE = vgcore.*
GCDO = *.gcno
GCDA = *.gcda
ECA = eca_lc eca_lb

CC = epiclang
CFLAGS = -Wall -Wextra -I lib/include -g
LDLIBS =

all: $(NAME)

lib: $(LIBMY)

$(LIBMY): $(LIB_OBJ)
	ar rc $(LIBMY) $(LIB_OBJ)

$(NAME): $(LIBMY) $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ) -Llib -l$(LIB) $(LDLIBS)

clean:
	rm -f $(OBJ) $(VGCORE) $(UNIT_TESTS) $(GCDO) $(GCDA) $(ECA)
	./scripts/clean.sh

fclean: clean
	rm -f $(NAME)
	rm -f $(LIBMY)

unit_tests: $(SOURCE) $(LIBMY) $(TESTS)
	$(CC) $(CFLAGS) -I include -o $(UNIT_TESTS) $(SOURCE) $(LIB_SRC) $(TESTS) -Llib -l$(LIB) $(LDLIBS) --coverage -lcriterion -Wl,--wrap=malloc,--wrap=realloc,--wrap=calloc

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

format:
	./scripts/format.sh

re: fclean all

# Re-Builds only the source code, not the lib as its too long for me and I'm bored
simple: clean all

.PHONY: all clean fclean re tests_run simple lib format docker docker-install

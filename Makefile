
CC = gcc
CFLAGS = -Wall -Wextra -Werror
INC_DIR = header
OBJ_DIR = push_swap

NAME = push_swap

SRC = main.c \
      cmdops/errors.c \
      cmdops/lstint.c \
      cmdops/utils.c \
      cmdops/push.c \
      cmdops/token.c \
      cmdops/rotinrev.c \
      cmdops/rot.c \
      cmdops/swap.c \
      sorts/smallsort.c \
      sorts/sort.c \
      sorts/stacksortint.c
      
OBJ = $(SRC:.c=.o)

HEADERS = sort.h

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = swap.c push.c rotate.c medium_utils.c reverse_rotate.c medium.c main.c stack.c parse.c disorder.c simple.c sort_small.c print_op.c execute_op.c check_stack.c rank.c complex.c option.c bench.c put_fd.c adaptive.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -I . -c $< -o $@

clean:
	rm -f $(OBJS)
fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

NAME    = push_swap
CC      = cc
CFLAGS  = -Wall -Wextra -Werror
INC     = -I . -I libft

SRCS    =   main.c          \
            parse.c         \
            parse_utils.c   \
            stack_init.c    \
            stack_ops.c     \
            ops_swap.c      \
            ops_push.c      \
            ops_rotate.c    \
            ops_reverse.c   \
            sort_small.c    \
            sort_large.c    \
            utils.c

OBJS    = $(SRCS:.c=.o)
LIBFT   = libft/libft.a

all: $(LIBFT) $(NAME)

$(LIBFT):
	make -C libft

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	make -C libft clean
	rm -f $(OBJS)

fclean: clean
	make -C libft fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

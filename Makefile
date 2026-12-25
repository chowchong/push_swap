NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS	= push_swap_operation.c\
			push_swap_bench.c\
			push_swap_option.c\
			push_swap_output.c\
			push_swap_parse.c\
			push_swap_utils.c\
			push_swap.c\
			sort_simple.c\
			sort_medium.c\
			sort_complex.c
BONUS		= checker
BONUS_SRCS	= checker_bonus.c\
			push_swap_operation.c\
			push_swap_option.c\
			push_swap_output.c\
			push_swap_parse.c\
			push_swap_utils.c
OBJS	= $(SRCS:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean:	clean
	rm -f $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re bonus
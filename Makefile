######################################################################################
## ARGUMENTS

NAME    =	push_swap
CC		=	cc
CFLAGS	=	-Wall -Wextra -Werror


######################################################################################
## SOURCES

SRC = algo_adaptive.c \
	algo_benchmark.c \
	algo_complexe.c \
	algo_compute_disorder.c \
	algo_medium.c \
	algo_simple.c \
	algo_utils_benchmark.c \
	algo_utils_index.c \
	algo_utils_medium.c \
	ft_error.c \
	ft_split_utils.c \
	ft_split.c \
	main.c \
	op_push.c \
	op_reverse_rotate.c \
	op_rotate.c \
	op_swap.c \
	parsing_utils.c \
	parsing.c \
	utils_lst.c \
	utils_stack.c \
	ft_printf.c \
	ft_putfloat.c \
	ft_putchar.c \
	ft_putnbr.c \
	ft_putstr.c

OBJ = ${SRC:.c=.o}


######################################################################################
## RULES

all: ${NAME}

${NAME}: ${OBJ}
	${CC} ${CFLAGS} ${OBJ} -o ${NAME}

%.o: %.c
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

re: fclean all

.PHONY: all clean fclean re
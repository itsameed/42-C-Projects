NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

LIBFT = libft/libft.a

FILES = main.c utils_push_swap/ft_sort.c utils_push_swap/push.c utils_push_swap/reverse.c \
		utils_push_swap/rotate.c utils_push_swap/utils_v1.c utils_push_swap/utils_v2.c \
		utils_push_swap/swap.c utils_push_swap/utils_v3.c utils_push_swap/utils_v4.c

OBJ = $(FILES:.c=.o)

all : $(NAME)


$(NAME): $(OBJ) $(LIBFT)
		$(CC) $(CFLAGS) $(FILES) $(LIBFT) -o $(NAME)

$(LIBFT):
		make -C libft
clean:
		rm -rf $(OBJ)
		make -C libft clean

fclean: clean
		rm -rf $(NAME)
		make -C libft fclean

re: fclean all
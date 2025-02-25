NAME = so_long
CC = cc
CFLAGS = -Wall -Wextra -Werror #-g3 -fsanitize=address
MLX = -lmlx -lX11 -lXext
SRC = so_long.c get_next_line/get_next_line.c get_next_line/get_next_line_utils.c \
		utils/check_map.c utils/put_map.c utils/red_and_move.c utils/ft_info.c \
		utils/fllod_fill.c utils/ft_win_lose.c
OBJ = $(SRC:.c=.o)

all:$(NAME)

$(NAME):$(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(MLX) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

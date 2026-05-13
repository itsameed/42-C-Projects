NAME = philo

CC = cc

CFLAGS = -Wall -Wextra -Werror #-g3 -fsanitize=thread

FILES = main.c utils_arg.c utils_philo_v1.c utils_philo_v2.c utils_philo_v3.c

OBJ = $(FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -pthread -o $(NAME)

clean :
	rm -rf $(OBJ)

fclean : clean
	rm -rf $(NAME)

re : fclean all

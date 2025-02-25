NAME = libftprintf.a

CC = cc

CFLAGS = -Wall -Wextra -Werror

FILSE = ft_putaddr.c ft_putnbr.c ft_putnbr_u.c ft_printf.c \
		ft_putchar.c ft_putstr.c ft_putnbr_base.c

OBJ = $(FILSE:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
SERVER = server

CLIENT = client

SERVER_BONUS = server_bonus

CLIENT_BONUS = client_bonus

PRINTF = ft_printf/libftprintf.a

CC = cc

CFLAGS = -Wall -Wextra -Werror

all: $(PRINTF) $(SERVER) $(CLIENT)

$(PRINTF):
	@make -C ft_printf

bonus: $(PRINTF) $(SERVER_BONUS) $(CLIENT_BONUS)

$(SERVER):
	$(CC) $(CFLAGS) server.c $(PRINTF) -o $(SERVER)

$(CLIENT): 
	$(CC) $(CFLAGS) client.c $(PRINTF) -o $(CLIENT)

$(SERVER_BONUS):
	$(CC) $(CFLAGS) server_bonus.c $(PRINTF) -o $(SERVER_BONUS)

$(CLIENT_BONUS): 
	$(CC) $(CFLAGS) client_bonus.c $(PRINTF) -o $(CLIENT_BONUS)

clean:
	@make -C ft_printf clean

fclean:
	@make -C ft_printf fclean
	rm -f $(SERVER) $(CLIENT)
	rm -f $(SERVER_BONUS) $(CLIENT_BONUS)

re: fclean all

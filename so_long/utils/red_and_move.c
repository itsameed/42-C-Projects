/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   red_and_move.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:07:45 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/27 16:18:52 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	ft_map_row(char *file_name, char *line, t_info *map)
{
	int	fd;

	line = NULL;
	fd = open(file_name, O_RDONLY);
	if (fd < 0)
	{
		perror("Error\n");
		exit(1);
	}
	line = get_next_line(fd);
	while (line != NULL)
	{
		map->row++;
		free(line);
		line = get_next_line(fd);
	}
	if (map->row == 0)
		exit(1);
	close(fd);
}

void	ft_map_red(char *file_name, char *line, t_info *map)
{
	int (fd), (i);
	i = 0;
	line = NULL;
	fd = open(file_name, O_RDONLY);
	if (fd < 0)
	{
		perror("Error\n");
		return ;
	}
	map->map = malloc(sizeof(char *) * map->row);
	line = get_next_line(fd);
	while (line != NULL && i <= map->row)
	{
		map->map[i] = ft_strdup(line);
		free(line);
		line = get_next_line(fd);
		i++;
	}
	map->col = ft_strlen(map->map[0]);
	close(fd);
}

void	player_move(t_info *ptr, int new_x, int new_y)
{
	ptr->map[ptr->player_x][ptr->player_y] = '0';
	mlx_put_image_to_window(ptr->mlx, ptr->win,
		ptr->floor, ptr->player_y * 32, ptr->player_x * 32);
	mlx_put_image_to_window(ptr->mlx,
		ptr->win, ptr->player[ptr->pindex], new_y * 32, new_x * 32);
	if (ptr->map[new_x][new_y] == 'C')
		ptr->money_c--;
	ptr->player_y = new_y;
	ptr->player_x = new_x;
	ptr->move_player++;
	ft_put_index(ptr);
	ft_putstr("Movements :");
	ft_putnbr(ptr->move_player);
	ft_putchar('\n');
}

void	move_game(t_info *ptr, int x, int y)
{
	int	new_x;
	int	new_y;

	new_x = ptr->player_x + x;
	new_y = ptr->player_y + y;
	if (ptr->map[new_x][new_y] == '1')
		return ;
	if (ptr->map[new_x][new_y] == '0' || ptr->map[new_x][new_y] == 'C')
		player_move(ptr, new_x, new_y);
	if (ptr->map[new_x][new_y] == 'X')
	{
		ft_lose();
		ft_free(ptr);
	}
	if (ptr->map[new_x][new_y] == 'E' && ptr->money_c == 0)
	{
		ft_win();
		ft_free(ptr);
	}
	return ;
}

int	ft_esc(int k, t_info *ptr)
{
	if (k == 65307)
	{
		ft_lose();
		ft_free(ptr);
	}
	next_move(ptr, k);
	if (k == 115)
		move_game(ptr, 1, 0);
	else if (k == 97)
		move_game(ptr, 0, -1);
	else if (k == 119)
		move_game(ptr, -1, 0);
	else if (k == 100)
		move_game(ptr, 0, 1);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_info.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 22:29:52 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/06 11:31:25 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	ft_free(t_info *map)
{
	int (i);
	i = 0;
	mlx_destroy_window(map->mlx, map->win);
	if (map->exit)
		mlx_destroy_image(map->mlx, map->exit);
	while (i < 4)
	{
		mlx_destroy_image(map->mlx, map->player[i]);
		i++;
	}
	if (map->floor)
		mlx_destroy_image(map->mlx, map->floor);
	if (map->wall)
		mlx_destroy_image(map->mlx, map->wall);
	if (map->enemy)
		mlx_destroy_image(map->mlx, map->enemy);
	if (map->money)
		mlx_destroy_image(map->mlx, map->money);
	mlx_destroy_display(map->mlx);
	free(map->mlx);
	ft_free_map(map);
}

void	next_move(t_info *ptr, int k)
{
	if (k == 115)
		ptr->pindex = 0;
	else if (k == 97)
		ptr->pindex = 1;
	else if (k == 119)
		ptr->pindex = 2;
	else if (k == 100)
		ptr->pindex = 3;
}

void	ft_all_info(t_info *game)
{
	game->map = NULL;
	game->map_plus = NULL;
	game->map_plus_1 = NULL;
	game->mlx = NULL;
	game->win = NULL;
	game->wall = NULL;
	game->player[0] = NULL;
	game->player[1] = NULL;
	game->player[2] = NULL;
	game->player[3] = NULL;
	game->money = NULL;
	game->exit = NULL;
	game->floor = NULL;
	game->enemy = NULL;
	game->row = 0;
	game->col = 0;
	game->money_c = 0;
	game->player_x = 0;
	game->player_y = 0;
	game->move_player = 0;
	game->pindex = 0;
}

int	ft_x(t_info *ptr)
{
	ft_lose();
	ft_free(ptr);
	return (0);
}

int	check_ar(char *av)
{
	int	len;

	len = ft_strlen(av);
	if (len <= 4)
		return (0);
	if (!ft_strnstr(av + len - 4, ".ber", 4))
		return (0);
	return (1);
}

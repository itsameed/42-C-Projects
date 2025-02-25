/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 14:41:50 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/28 18:13:09 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	check_all_plus(t_info *map)
{
	int (i), (l);
	i = 0;
	ft_plus(map);
	while (i < map->row)
	{
		l = 0;
		while (l < map->col)
		{
			if (!(ft_strchr("10+X", map->map_plus[i][l]))
					||!(ft_strchr("10-EX", map->map_plus_1[i][l])))
				return (0);
			l++;
		}
		i++;
	}
	return (1);
}

void	ft_free_map(t_info *map)
{
	int	i;

	i = 0;
	while (i < map->row)
	{
		if (map->map && map->map[i])
			free(map->map[i]);
		if (map->map_plus && map->map_plus[i])
			free(map->map_plus[i]);
		if (map->map_plus_1 && map->map_plus_1[i])
			free(map->map_plus_1[i]);
		i++;
	}
	if (map->map)
		free(map->map);
	if (map->map_plus)
		free(map->map_plus);
	if (map->map_plus_1)
		free(map->map_plus_1);
	exit(0);
}

int	main(int ac, char **av)
{
	t_info	map;

	ft_all_info(&map);
	if (ac != 2)
		exit(1);
	if (!check_ar(av[1]))
	{
		perror("Error\n");
		exit(1);
	}
	ft_map_row(av[1], NULL, &map);
	ft_map_red(av[1], NULL, &map);
	if (!map.map)
		exit (0);
	if (!full_map(&map))
		ft_free_map(&map);
	map.mlx = mlx_init();
	map.win = mlx_new_window(map.mlx, map.col * 32, map.row * 32, "so_long");
	ft_img(&map);
	put_map(&map, 0, 0);
	mlx_key_hook(map.win, ft_esc, &map);
	mlx_hook(map.win, 17, 0, ft_x, &map);
	mlx_loop(map.mlx);
	return (0);
}

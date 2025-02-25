/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 18:22:22 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/17 14:54:28 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	valid_map(t_info *map)
{
	int	i;

	i = 0;
	while (i < map->col)
	{
		if (map->map[0][i] != '1' || map->map[map->row - 1][i] != '1')
		{
			perror("Error\n");
			return (0);
		}
		i++;
	}
	i = 0;
	while (i < map->row)
	{
		if (map->map[i][0] != '1' || map->map[i][map->col - 1] != '1')
		{
			perror("Error\n");
			return (0);
		}
		i++;
	}
	return (1);
}

int	check_element(t_info *map)
{
	int (i), (l), (P), (E);
	i = 0;
	P = 0;
	E = 0;
	while (i < map->row)
	{
		l = 0;
		while (l < map->col)
		{
			if (map->map[i][l] == 'P')
				P++;
			else if (map->map[i][l] == 'C')
				map->money_c++;
			else if (map->map[i][l] == 'E')
				E++;
			l++;
		}
		i++;
	}
	if (P != 1 || map->money_c == 0 || E != 1)
		return (0);
	return (1);
}

int	check_linmap(t_info *map)
{
	int	i;

	i = 1;
	while (i < map->row)
	{
		if (ft_strlen(map->map[0]) != ft_strlen(map->map[i]))
		{
			perror("Error\n");
			return (0);
		}
		i++;
	}
	return (1);
}

int	check_all(t_info *map)
{
	int (i), (l);
	i = 0;
	while (i < map->row)
	{
		l = 0;
		while (l < map->col)
		{
			if (!(ft_strchr("10CEX", map->map[i][l])))
			{
				if (map->map[i][l] == 'P' )
				{
					map->player_x = i;
					map->player_y = l;
				}
				else
					return (0);
			}
			l++;
		}
		i++;
	}
	return (1);
}

int	full_map(t_info *map)
{
	if (!(check_linmap(map)))
		return (0);
	if (!(check_all(map)))
		return (0);
	if (!(valid_map(map)))
		return (0);
	if (!(check_element(map)))
		return (0);
	if (!(check_all_plus(map)))
		return (0);
	return (1);
}

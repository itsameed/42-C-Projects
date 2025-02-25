/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fllod_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 22:28:57 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/28 18:10:46 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	flood_fill(int x, int y, t_info *map)
{
	if (x < 0 || y < 0 || x >= map->row || y >= map->col
		|| ft_strchr("1+", map->map_plus[x][y]))
		return ;
	map->map_plus[x][y] = '+';
	flood_fill(x, y + 1, map);
	flood_fill(x, y - 1, map);
	flood_fill(x + 1, y, map);
	flood_fill(x - 1, y, map);
}

void	flood_fill2(int x, int y, t_info *map)
{
	if (x < 0 || y < 0 || x >= map->row || y >= map->col
		|| ft_strchr("1-E", map->map_plus_1[x][y]))
		return ;
	map->map_plus_1[x][y] = '-';
	flood_fill2(x, y + 1, map);
	flood_fill2(x, y - 1, map);
	flood_fill2(x + 1, y, map);
	flood_fill2(x - 1, y, map);
}

void	ft_plus(t_info *map)
{
	int	i;

	map->map_plus = malloc(sizeof(char *) * map->row);
	map->map_plus_1 = malloc(sizeof(char *) * map->row);
	if (!map->map_plus || !map->map_plus_1)
		return ;
	i = 0;
	while (i < map->row)
	{
		map->map_plus[i] = ft_strdup(map->map[i]);
		map->map_plus_1[i] = ft_strdup(map->map[i]);
		i++;
	}
	flood_fill2(map->player_x, map->player_y, map);
	flood_fill(map->player_x, map->player_y, map);
}

void	ft_putnbr(int n)
{
	if (n == -2147483648)
	{
		ft_putchar('-');
		ft_putchar('2');
		ft_putnbr(147483648);
	}
	else if (n > 9)
	{
		ft_putnbr((n / 10));
		ft_putnbr((n % 10));
	}
	else if (n < 0)
	{
		ft_putchar('-');
		n = -n;
		ft_putnbr(n);
	}
	else
		ft_putchar((n + 48));
}

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	l;
	char	*strc;

	i = 0;
	l = 0;
	strc = (char *)haystack;
	if (!strc && needle && !len)
		return (NULL);
	if (needle[0] == '\0')
	{
		return (strc);
	}
	while (strc[i] != '\0' && i < len)
	{
		while (strc[i + l] != '\0' && strc[i + l] == needle[l] && (i + l) < len)
			l++;
		if (needle[l] == '\0')
			return (strc + i);
		i++;
		l = 0;
	}
	return (0);
}

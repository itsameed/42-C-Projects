/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_win_lose.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 22:28:45 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/27 15:58:28 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

long	long_len(long nb)
{
	long	len;

	len = 0;
	if (nb == 0)
		return (1);
	if (nb < 0)
	{
		nb = -nb;
		len++;
	}
	while (nb > 0)
	{
		nb = nb / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	num;
	long	len;
	char	*tmp;

	num = (long)n;
	len = long_len(num);
	tmp = malloc(len + 1);
	if (!tmp)
		return (NULL);
	tmp[len] = '\0';
	if (num == 0)
		tmp[0] = '0';
	if (num < 0)
	{
		tmp[0] = '-';
		num = -num;
	}
	while (num)
	{
		tmp[len - 1] = (num % 10) + '0';
		num = num / 10;
		len--;
	}
	return (tmp);
}

void	ft_put_index(t_info *map)
{
	char	*num_move;
	char	*t;
	char	*test;

	num_move = ft_itoa(map->move_player);
	t = ft_strdup("move :");
	test = ft_strjoin(t, num_move);
	free(num_move);
	mlx_put_image_to_window(map->mlx,
		map->win, map->wall, 0 * 32, 1 * 32);
	mlx_put_image_to_window(map->mlx,
		map->win, map->wall, 1 * 32, 0 * 32);
	mlx_string_put(map->mlx, map->win, 0, 10, 255, test);
	free(test);
}

void	ft_win(void)
{
	ft_putstr("\033[32m                         \n");
	ft_putstr("          ██     ██ ██ ███    ██\n");
	ft_putstr("          ██     ██ ██ ████   ██\n");
	ft_putstr("          ██  █  ██ ██ ██ ██  ██\n");
	ft_putstr("          ██ ███ ██ ██ ██  ██ ██\n");
	ft_putstr("          ███  ███  ██ ██   ████ \033[0m\n");
}

void	ft_lose(void)
{
	ft_putstr("\033[31m       ██      ██████  █████   ███████\n");
	ft_putstr("       ██     ██    ██ ██      ██     \n");
	ft_putstr("       ██     ██    ██  ████   █████  \n");
	ft_putstr("       ██     ██    ██    ██   ██     \n");
	ft_putstr("       ██████  ██████  █████   ███████ \033[0m\n");
}

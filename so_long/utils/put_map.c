/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_map.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 18:28:11 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/06 11:33:46 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	ft_img(t_info *img)
{
	int	tile;

	img->player[0] = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/player1.xpm", &tile, &tile);
	img->player[1] = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/player2.xpm", &tile, &tile);
	img->player[2] = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/player3.xpm", &tile, &tile);
	img->player[3] = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/player.xpm", &tile, &tile);
	img->enemy = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/enemy.xpm", &tile, &tile);
	img->wall = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/wall.xpm", &tile, &tile);
	img->exit = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/exit.xpm", &tile, &tile);
	img->money = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/money.xpm", &tile, &tile);
	img->floor = mlx_xpm_file_to_image(img->mlx,
			"all_xpm/floor.xpm", &tile, &tile);
	if (!img->floor || !img->money || !img->wall
		|| !img->player[0] ||!img->player[1]
		|| !img->player[2] || !img->player[3] || !img->enemy)
		ft_free(img);
}

void	put_map(t_info *m, int x, int y)
{
	while (x < m->row)
	{
		y = 0;
		ft_while_map(m, x, y);
		x++;
	}
}

void	ft_while_map(t_info *m, int x, int y)
{
	while (y < m->col)
	{
		mlx_put_image_to_window(m->mlx, m->win,
			m->floor, y * 32, x * 32);
		if (m->map[x][y] == '1')
			mlx_put_image_to_window(m->mlx,
				m->win, m->wall, y * 32, x * 32);
		if (m->map[x][y] == 'C')
			mlx_put_image_to_window(m->mlx,
				m->win, m->money, y * 32, x * 32);
		if (m->map[x][y] == 'E')
			mlx_put_image_to_window(m->mlx,
				m->win, m->exit, y * 32, x * 32);
		if (m->map[x][y] == 'P')
			mlx_put_image_to_window(m->mlx,
				m->win, m->player[3], y * 32, x * 32);
		if (m->map[x][y] == 'X')
			mlx_put_image_to_window(m->mlx, m->win, m->enemy, y * 32, x * 32);
		y++;
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *s)
{
	if (!s)
		return ;
	while (*s)
	{
		write(1, s++, 1);
	}
}

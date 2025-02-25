/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 14:57:42 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/06 11:09:15 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <mlx.h>
# include "get_next_line/get_next_line.h"

typedef struct all_info
{
	char	**map;
	char	**map_plus;
	char	**map_plus_1;
	void	*mlx;
	void	*win;
	void	*wall;
	void	*player[4];
	void	*money;
	void	*exit;
	void	*floor;
	void	*enemy;
	int		row;
	int		col;
	int		money_c;
	int		player_x;
	int		player_y;
	int		move_player;
	int		pindex;
}	t_info;

char	*ft_itoa(int n);
int		valid_map(t_info *map);
int		check_element(t_info *map);
int		check_linmap(t_info *map);
int		check_all(t_info *map);
int		full_map(t_info *map);
int		check_all_plus(t_info *map);
int		check_ar(char *av);
int		ft_x(t_info *ptr);
int		ft_esc(int k, t_info *ptr);
long	long_len(long nb);
void	ft_put_index(t_info *map);
void	ft_free(t_info *map);
void	ft_free_map(t_info *map);
void	next_move(t_info *ptr, int k);
void	ft_all_info(t_info *game);
void	ft_plus(t_info *map);
void	flood_fill(int x, int y, t_info *map);
void	ft_img(t_info *img);
void	put_map(t_info *m, int x, int y);
void	ft_putchar(char c);
void	ft_putstr(char *s);
void	ft_putnbr(int n);
void	ft_map_row(char *file_name, char *line, t_info *map);
void	ft_map_red(char *file_name, char *line, t_info *map);
void	player_move(t_info *ptr, int new_x, int new_y);
void	move_game(t_info *ptr, int x, int y);
void	ft_while_map(t_info *m, int x, int y);
void	ft_win(void);
void	ft_lose(void);
char	*ft_strnstr(const char *haystack, const char *needle, size_t len);
void	flood_fill2(int x, int y, t_info *map);
#endif

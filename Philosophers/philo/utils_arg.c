/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_arg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 17:03:46 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/03/21 17:03:50 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	exit_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	ft_isnamber(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	ft_atoi(const char *src)
{
	long	r;

	int (i), (s);
	i = 0;
	s = 1;
	r = 0;
	while (src[i] == 32 || (src[i] >= 9 && src[i] <= 13))
		i++;
	if (src[i] == '-' || src[i] == '+')
	{
		if (src[i] == '-')
			s *= -1;
		i++;
	}
	while (src[i] >= 48 && src[i] <= 57)
	{
		r = (r * 10) + (src[i] - '0');
		if ((r * s) > 2147483647 || (r * s) < -2147483648)
			exit_error();
		i++;
	}
	return ((int)(r * s));
}

void	ft_valid_arg(int ac, char **av)
{
	int	i;

	i = 1;
	if (ac == 1)
		exit(0);
	if (ac != 5 && ac != 6)
		exit_error();
	while (av[i])
	{
		if (!ft_isnamber(av[i]))
			exit_error();
		i++;
	}
	if (ft_atoi(av[1]) <= 0 || (av[5] && ft_atoi(av[5]) <= 0))
		exit_error();
	if (ft_atoi(av[2]) < 0 || ft_atoi(av[3]) < 0 || ft_atoi(av[4]) < 0)
		exit_error();
}

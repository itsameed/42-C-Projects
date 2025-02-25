/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 01:26:06 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/06 20:05:01 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	ft_msg(int pid, char c)
{
	int	i;

	i = 0;
	while (i < 8)
	{
		if (c >> (7 - i) & 1)
			kill(pid, SIGUSR1);
		else
			kill(pid, SIGUSR2);
		i++;
		usleep(600);
	}
}

int	main(int ac, char **av)
{
	int	pid;
	int	i;

	if (ac == 3)
	{
		pid = ft_atoi(av[1]);
		if (pid <= 0)
			return (1);
		i = 0;
		while (av[2][i])
		{
			ft_msg(pid, av[2][i]);
			i++;
		}
		ft_msg(pid, '\n');
	}
	else
		ft_printf("Erroe in <PID> or <MSG>\n");
	return (0);
}

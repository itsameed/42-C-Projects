/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 14:08:21 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/06 20:04:52 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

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

void	aff_msg(int sig)
{
	if (sig == SIGUSR1)
		ft_printf("msg send ✅\n");
}

int	main(int ac, char **av)
{
	int	pid;
	int	i;

	signal(SIGUSR1, aff_msg);
	if (ac == 3)
	{
		pid = ft_atoi(av[1]);
		i = 0;
		if (pid <= 0)
			return (1);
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

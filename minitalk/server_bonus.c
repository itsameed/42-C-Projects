/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 14:08:31 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/06 20:09:43 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

void	ft_aff(int sig, siginfo_t *info, void *null)
{
	static int	i;
	static char	c;

	(void)null;
	if (sig == SIGUSR1)
	{
		c |= (1 << (7 - i));
	}
	i++;
	if (i == 8)
	{
		if (c == '\n')
			kill(info->si_pid, SIGUSR1);
		write(1, &c, 1);
		i = 0;
		c = 0;
	}
}

int	main(void)
{
	struct sigaction	next;

	next.sa_flags = SA_SIGINFO;
	next.sa_sigaction = ft_aff;
	ft_printf("The server_bonus PID [%d] 🛜\n", getpid());
	sigaction(SIGUSR1, &next, NULL);
	sigaction(SIGUSR2, &next, NULL);
	while (1)
	{
		pause();
	}
}

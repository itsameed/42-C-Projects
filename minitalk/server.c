/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 01:26:24 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/04 17:19:03 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	ft_aff(int sig)
{
	static int	i;
	static char	c;

	if (sig == SIGUSR1)
	{
		c |= (1 << (7 - i));
	}
	i++;
	if (i == 8)
	{
		write(1, &c, 1);
		i = 0;
		c = 0;
	}
}

int	main(void)
{
	ft_printf("The server PID [%d] 🛜\n", getpid());
	signal(SIGUSR1, ft_aff);
	signal(SIGUSR2, ft_aff);
	while (1)
	{
		pause();
	}
}

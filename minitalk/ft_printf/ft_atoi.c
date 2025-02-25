/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 02:14:21 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/01/06 19:58:55 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_atoi(const char *src)
{
	int					i;
	int					s;
	unsigned long int	r;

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
		i++;
	}
	if (src[i])
		return (1);
	return (r * s);
}

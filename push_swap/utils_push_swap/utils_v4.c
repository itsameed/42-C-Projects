/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_v4.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 09:47:11 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/14 18:41:15 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_len(t_list **a)
{
	int		x;
	t_list	*list;

	list = *a;
	x = 0;
	while (list)
	{
		list = list->next;
		x++;
	}
	return (x);
}

int	ft_atoip(const char *src, char **numbers, t_list **list)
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
		{
			ft_free_all(numbers, list);
		}
		i++;
	}
	return ((int)(r * s));
}

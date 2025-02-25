/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_v2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 09:47:29 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/14 09:47:31 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_find_min(t_list *a)
{
	int	i;
	int	min;
	int	p;

	i = 0;
	p = 0;
	min = a->num;
	while (a)
	{
		if (min > a->num)
		{
			min = a->num;
			p = i;
		}
		a = a->next;
		i++;
	}
	return (p);
}

int	ft_find_max(t_list *a)
{
	int	i;
	int	max;
	int	p;

	i = 0;
	p = 0;
	max = a->num;
	while (a)
	{
		if (max < a->num)
		{
			max = a->num;
			p = i;
		}
		a = a->next;
		i++;
	}
	return (p);
}

void	ft_move_top(t_list **a)
{
	int	p;
	int	size;

	p = ft_find_min(*a);
	size = ft_len(a);
	while (p > 0 && p <= size / 2)
	{
		ra(a);
		p--;
	}
	while (p < size && p > size / 2)
	{
		rra(a);
		p++;
	}
}

void	ft_move_top1(t_list **b)
{
	int	p;
	int	size;

	p = ft_find_max(*b);
	size = ft_len(b);
	if (p < size / 2)
	{
		while (p--)
			rb(b);
	}
	else
	{
		while (p++ < size)
			rrb(b);
	}
}

int	ft_all_good(t_list **a)
{
	t_list	*all;

	all = (*a);
	while (all->next)
	{
		if (all->num > all->next->num)
			return (1);
		all = all->next;
	}
	return (0);
}

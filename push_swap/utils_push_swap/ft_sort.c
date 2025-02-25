/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 12:56:09 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/14 09:34:34 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_2(t_list **a)
{
	int (tmp1), (tmp2);
	tmp1 = (*a)->num;
	tmp2 = (*a)->next->num;
	if (tmp1 > tmp2)
		sa(a);
	ft_free(a);
}

void	sort_3(t_list **a)
{
	int (tmp1), (tmp2), (tmp3);
	tmp1 = (*a)->num;
	tmp2 = (*a)->next->num;
	tmp3 = (*a)->next->next->num;
	if (tmp1 > tmp2 && tmp2 > tmp3)
	{
		sa(a);
		rra(a);
	}
	else if (tmp1 < tmp2 && tmp2 > tmp3 && tmp1 > tmp3)
		rra(a);
	else if (tmp1 > tmp2 && tmp1 < tmp3)
		sa(a);
	else if (tmp1 > tmp2 && tmp2 < tmp3)
		ra(a);
	else if (tmp1 < tmp2 && tmp2 > tmp3)
	{
		sa(a);
		ra(a);
	}
	ft_free(a);
}

void	sort_4(t_list **a, t_list **b)
{
	ft_move_top(a);
	pb(a, b);
	sort_3(a);
	pa(b, a);
	ft_free(a);
}

void	sort_5(t_list **a, t_list **b)
{
	ft_move_top(a);
	pb(a, b);
	sort_4(a, b);
	pa(b, a);
	ft_free(a);
}

void	chunks_sort(t_list **a, t_list **b)
{
	int	i;

	i = ft_len(a);
	ft_index(a);
	if (ft_len(a) <= 99)
		ft_chunk(a, b, i, 3);
	if (ft_len(a) == 100)
		ft_chunk(a, b, i, 16);
	if (ft_len(a) > 100)
		ft_chunk(a, b, i, 30);
	while (*b)
	{
		ft_move_top1(b);
		pa(b, a);
	}
	ft_free(a);
}

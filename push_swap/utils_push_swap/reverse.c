/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 13:02:17 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/13 22:51:05 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rra(t_list **a)
{
	t_list	*tmp;
	t_list	*tmp1;

	if (!*a || !(*a)->next)
		return ;
	tmp = (*a);
	tmp1 = NULL;
	while (tmp->next)
	{
		tmp1 = tmp;
		tmp = tmp->next;
	}
	tmp1->next = NULL;
	tmp->next = (*a);
	(*a) = tmp;
	ft_putstr_fd("rra\n", 1);
}

void	rrb(t_list **b)
{
	t_list	*tmp;
	t_list	*tmp1;

	if (!*b || !(*b)->next)
		return ;
	tmp = (*b);
	tmp1 = NULL;
	while (tmp->next)
	{
		tmp1 = tmp;
		tmp = tmp->next;
	}
	tmp1->next = NULL;
	tmp->next = (*b);
	(*b) = tmp;
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_list **a, t_list **b)
{
	rra(a);
	rrb(b);
	ft_putstr_fd("rrr\n", 1);
}

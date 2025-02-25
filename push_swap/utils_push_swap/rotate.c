/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 13:05:38 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/13 13:09:06 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ra(t_list **a)
{
	t_list	*tmp;
	t_list	*tmp1;

	if (!*a || !(*a)->next)
		return ;
	tmp = (*a);
	tmp1 = (*a);
	while (tmp1->next)
		tmp1 = tmp1->next;
	*a = tmp->next;
	tmp->next = NULL;
	tmp1->next = tmp;
	ft_putstr_fd("ra\n", 1);
}

void	rb(t_list **b)
{
	t_list	*tmp;
	t_list	*tmp1;

	if (!*b || !(*b)->next)
		return ;
	tmp = (*b);
	tmp1 = (*b);
	while (tmp1->next)
		tmp1 = tmp1->next;
	*b = tmp->next;
	tmp->next = NULL;
	tmp1->next = tmp;
	ft_putstr_fd("rb\n", 1);
}

void	rr(t_list **a, t_list **b)
{
	ra(a);
	rb(b);
	ft_putstr_fd("rr\n", 1);
}

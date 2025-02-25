/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 13:09:26 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/13 13:12:16 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_list **a)
{
	int	tmp1;

	if (!*a || !(*a)->next)
		return ;
	tmp1 = (*a)->num;
	(*a)->num = (*a)->next->num;
	(*a)->next->num = tmp1;
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_list **b)
{
	int	tmp1;

	if (!*b || !(*b)->next)
		return ;
	tmp1 = (*b)->num;
	(*b)->num = (*b)->next->num;
	(*b)->next->num = tmp1;
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_list **a, t_list **b)
{
	sa(a);
	sb(b);
	ft_putstr_fd("ss\n", 1);
}

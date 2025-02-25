/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 13:23:32 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/14 18:20:35 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_check_arg(t_list **a)
{
	if (!ft_all_good(a))
	{
		ft_free(a);
		exit(0);
	}
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;

	a = NULL;
	b = NULL;
	if (ac >= 2)
	{
		store_stacka(&a, ac, av, 1);
		ft_check_arg(&a);
		if (ft_len(&a) == 2)
			sort_2(&a);
		if (ft_len(&a) == 3)
			sort_3(&a);
		if (ft_len(&a) == 4)
			sort_4(&a, &b);
		if (ft_len(&a) == 5)
			sort_5(&a, &b);
		if (ft_len(&a) >= 6)
			chunks_sort(&a, &b);
	}
	return (0);
}

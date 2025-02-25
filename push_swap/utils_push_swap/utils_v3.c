/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_v3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 09:47:20 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/17 12:56:46 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_chunk(t_list **a, t_list **b, int size, int t_chnuk)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if ((*a)->in <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if ((*a)->in <= i + t_chnuk)
		{
			pb(a, b);
			i++;
		}
		else
		{
			ra(a);
		}
	}
}

void	ft_index(t_list **a)
{
	t_list	*tmp;
	t_list	*tmp1;

	tmp = *a;
	while (tmp)
	{
		tmp->in = 0;
		tmp1 = *a;
		while (tmp1)
		{
			if (tmp->num > tmp1->num)
			{
				tmp->in++;
			}
			tmp1 = tmp1->next;
		}
		tmp = tmp->next;
	}
}

void	ft_free(t_list **a)
{
	t_list	*tmp;

	while (*a)
	{
		tmp = *a;
		*a = (*a)->next;
		free(tmp);
	}
	*a = NULL;
}

void	ft_free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
	split = NULL;
}

void	ft_free_all(char **numbers, t_list **list)
{
	ft_putstr_fd("Error\n", 2);
	ft_free_split(numbers);
	ft_free(list);
	exit(1);
}

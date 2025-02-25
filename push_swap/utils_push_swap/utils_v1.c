/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_v1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 16:04:40 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/17 12:57:17 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_list	*add_node(t_list *head, int numbre)
{
	t_list	*stor_head;
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		exit (1);
	new_node->num = numbre;
	new_node->next = NULL;
	if (!head)
		return (new_node);
	stor_head = head;
	while (stor_head->next)
		stor_head = stor_head->next;
	stor_head->next = new_node;
	return (head);
}

int	ft_isnamber(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	ft_isduoble(t_list *list, int number)
{
	t_list	*node;

	node = list;
	while (node)
	{
		if (node->num == number)
			return (0);
		node = node->next;
	}
	return (1);
}

void	ft_check(char **numbers, t_list **list)
{
	int	num;
	int	l;

	l = 0;
	while (numbers[l] != NULL)
	{
		num = ft_atoip(numbers[l], numbers, list);
		if (!ft_isnamber(numbers[l])
			|| !ft_isduoble(*list, num))
			ft_free_all(numbers, list);
		*list = add_node(*list, ft_atoip(numbers[l], numbers, list));
		l++;
	}
}

void	store_stacka(t_list **list, int ac, char **av, int i)
{
	char	**numbers;

	while (i < ac)
	{
		if (!av[i][0])
		{
			ft_putstr_fd("Error\n", 2);
			ft_free(list);
			exit(1);
		}
		numbers = ft_split(av[i], ' ');
		if (!numbers[0])
			ft_free_all(numbers, list);
		ft_check(numbers, list);
		ft_free_split(numbers);
		i++;
	}
}

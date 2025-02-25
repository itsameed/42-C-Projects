/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 09:49:34 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/14 19:27:32 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdio.h>

typedef struct s_list
{
	struct s_list	*next;
	int				in;
	int				num;
}					t_list;

t_list				*add_node(t_list *head, int numbre);
int					ft_all_good(t_list **a);
int					ft_find_min(t_list *a);
int					ft_len(t_list **a);
int					ft_find_max(t_list *a);
int					ft_atoip(const char *src, char **numbers, t_list **list);
int					ft_isnamber(char *str);
int					ft_isduoble(t_list *list, int number);
void				ft_chunk(t_list **a, t_list **b, int size, int t_chnuk);
void				store_stacka(t_list **list, int ac, char **av, int i);
void				ft_move_top(t_list **a);
void				ft_move_top1(t_list **b);
void				ft_index(t_list **a);
void				chunks_sort(t_list **a, t_list **b);
void				sa(t_list **a);
void				sb(t_list **b);
void				ss(t_list **a, t_list **b);
void				pa(t_list **b, t_list **a);
void				pb(t_list **a, t_list **b);
void				ra(t_list **a);
void				rb(t_list **b);
void				rr(t_list **a, t_list **b);
void				rra(t_list **a);
void				rrb(t_list **b);
void				rrr(t_list **a, t_list **b);
void				sort_2(t_list **a);
void				sort_3(t_list **a);
void				sort_4(t_list **a, t_list **b);
void				sort_5(t_list **a, t_list **b);
void				ft_free_split(char **split);
void				ft_free(t_list **a);
void				ft_free_all(char **numbers, t_list **list);
void				ft_check(char **numbers, t_list **list);
void				ft_check_arg(t_list **a);

#endif

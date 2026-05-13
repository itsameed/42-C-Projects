/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 17:03:27 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/03/21 17:03:31 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	print_status(t_philo *philo, char *status)
{
	pthread_mutex_lock(philo->data->msg);
	printf("%ld %d %s\n", time_get() - philo->start_time,
		philo->id, status);
	pthread_mutex_unlock(philo->data->msg);
}

void	free_all(t_philo *philo)
{
	int	i;

	i = 0;
	while (i < philo->nb_philo)
	{
		pthread_mutex_destroy(philo[i].l_fork);
		free(philo[i].l_fork);
		i++;
	}
	pthread_mutex_destroy(philo->data->check);
	pthread_mutex_destroy(philo->data->msg);
	free(philo->data->msg);
	free(philo->data->check);
	free(philo->data);
	free(philo);
}

int	main(int ac, char **av)
{
	t_philo	*philos;
	t_data	*data;
	int		num_philos;

	ft_valid_arg(ac, av);
	num_philos = ft_atoi(av[1]);
	philos = malloc(sizeof(t_philo) * num_philos);
	data = malloc(sizeof(t_data));
	data->msg = malloc(sizeof(pthread_mutex_t));
	data->check = malloc(sizeof(pthread_mutex_t));
	data->is_dead = 0;
	pthread_mutex_init(data->msg, NULL);
	pthread_mutex_init(data->check, NULL);
	init_forks(philos, num_philos);
	init_phlos(philos, data, av, num_philos);
	one_philo(philos);
	create_philo(philos);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_philo_v1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 17:03:56 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/03/21 17:03:59 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	init_forks(t_philo *philos, int num_philos)
{
	int	i;

	i = 0;
	while (i < num_philos)
	{
		philos[i].l_fork = malloc(sizeof(pthread_mutex_t));
		pthread_mutex_init(philos[i].l_fork, NULL);
		i++;
	}
}

void	init_phlos(t_philo *philos, t_data *data, char **av, int num_philos)
{
	int	i;

	i = 0;
	while (i < num_philos)
	{
		philos[i].id = i + 1;
		philos[i].nb_philo = num_philos;
		philos[i].data = data;
		philos[i].time_to_die = ft_atoi(av[2]);
		philos[i].time_to_eat = ft_atoi(av[3]);
		philos[i].time_to_sleep = ft_atoi(av[4]);
		if (av[5])
			philos[i].mels_eaten = ft_atoi(av[5]);
		else
			philos[i].mels_eaten = -1;
		philos[i].last_mel_eat = time_get();
		philos[i].start_time = time_get();
		philos[i].r_fork = philos[(i + 1) % num_philos].l_fork;
		i++;
	}
}

void	one_philo(t_philo *philo)
{
	if (philo->nb_philo == 1)
	{
		pthread_mutex_lock(philo->l_fork);
		print_status(philo, "has taken a fork");
		usleep(philo->time_to_die * 1000);
		pthread_mutex_unlock(philo->l_fork);
		print_status(philo, "died");
		free_all(philo);
		exit(1);
	}
}

void	create_philo(t_philo *philos)
{
	int	i;

	i = 0;
	while (i < philos->nb_philo)
	{
		pthread_create(&philos[i].philo, NULL, &ft_ft, &philos[i]);
		usleep(400);
		i++;
	}
	ft_check(philos, 0);
	i = 0;
	while (i < philos->nb_philo)
	{
		pthread_join(philos[i].philo, NULL);
		i++;
	}
	free_all(philos);
}

void	ft_check(t_philo *philo, int i)
{
	while (1)
	{
		i = 0;
		while (i < philo->nb_philo)
		{
			if (all_mels_dane(philo))
				return ;
			if (philo[i].mels_eaten == 0)
				philo[i].last_mel_eat = time_get();
			pthread_mutex_lock(philo->data->check);
			if ((time_get() - philo[i].last_mel_eat) > philo[i].time_to_die)
			{
				philo->data->is_dead = 1;
				pthread_mutex_unlock(philo->data->check);
				usleep(400);
				print_status(&philo[i], "died");
				return ;
			}
			pthread_mutex_unlock(philo->data->check);
			i++;
		}
		usleep(500);
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_philo_v3.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 17:04:15 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/03/21 17:04:18 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	eating_if(t_philo *philo)
{
	pthread_mutex_lock(philo->r_fork);
	pthread_mutex_lock(philo->data->check);
	if (philo->data->is_dead == 1)
	{
		pthread_mutex_unlock(philo->r_fork);
		pthread_mutex_unlock(philo->data->check);
		return (1);
	}
	pthread_mutex_unlock(philo->data->check);
	print_status(philo, "has taken a fork");
	pthread_mutex_lock(philo->l_fork);
	pthread_mutex_lock(philo->data->check);
	if (philo->data->is_dead == 1)
	{
		pthread_mutex_unlock(philo->r_fork);
		pthread_mutex_unlock(philo->l_fork);
		pthread_mutex_unlock(philo->data->check);
		return (1);
	}
	pthread_mutex_unlock(philo->data->check);
	print_status(philo, "has taken a fork");
	return (0);
}

int	eating_else(t_philo *philo)
{
	pthread_mutex_lock(philo->l_fork);
	pthread_mutex_lock(philo->data->check);
	if (philo->data->is_dead == 1)
	{
		pthread_mutex_unlock(philo->l_fork);
		pthread_mutex_unlock(philo->data->check);
		return (1);
	}
	pthread_mutex_unlock(philo->data->check);
	print_status(philo, "has taken a fork");
	pthread_mutex_lock(philo->r_fork);
	pthread_mutex_lock(philo->data->check);
	if (philo->data->is_dead == 1)
	{
		pthread_mutex_unlock(philo->r_fork);
		pthread_mutex_unlock(philo->l_fork);
		pthread_mutex_unlock(philo->data->check);
		return (1);
	}
	pthread_mutex_unlock(philo->data->check);
	print_status(philo, "has taken a fork");
	return (0);
}

long	time_get(void)
{
	struct timeval	t_tmine;

	gettimeofday(&t_tmine, NULL);
	return ((t_tmine.tv_sec * 1000) + (t_tmine.tv_usec / 1000));
}

void	ft_sleep(long ms, t_philo *philo)
{
	long	start_time;

	start_time = time_get();
	(void)philo;
	while (1)
	{
		if (time_get() - start_time >= ms)
			break ;
		usleep(500);
	}
}

int	all_mels_dane(t_philo *philo)
{
	int	i;
	int	check;

	i = 0;
	check = 0;
	while (i < philo->nb_philo)
	{
		pthread_mutex_lock(philo->data->check);
		if (philo[i].mels_eaten == 0)
			check++;
		pthread_mutex_unlock(philo->data->check);
		i++;
	}
	if (check == philo->nb_philo)
		return (1);
	return (0);
}

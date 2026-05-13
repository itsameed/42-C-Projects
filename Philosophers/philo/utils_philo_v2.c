/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_philo_v2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 17:04:07 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/03/21 17:04:11 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	*ft_ft(void *arg)
{
	t_philo	*philo;

	philo = (t_philo *)arg;
	while (philo->mels_eaten)
	{
		if ((philo->id - 1) % 2)
			usleep(400);
		if (is_eating(philo))
			return (NULL);
		is_sleeping(philo);
		pthread_mutex_lock(philo->data->check);
		if (philo->data->is_dead == 1)
		{
			pthread_mutex_unlock(philo->data->check);
			return (NULL);
		}
		pthread_mutex_unlock(philo->data->check);
		is_thinking(philo);
	}
	return (NULL);
}

int	is_eating(t_philo *philo)
{
	if ((philo->id - 1) % 2)
	{
		if (eating_if(philo))
			return (1);
	}
	else
	{
		if (eating_else(philo))
			return (1);
	}
	pthread_mutex_lock(philo->data->check);
	if (philo->data->is_dead == 1)
	{
		pthread_mutex_unlock(philo->r_fork);
		pthread_mutex_unlock(philo->l_fork);
		pthread_mutex_unlock(philo->data->check);
		return (1);
	}
	eating(philo);
	return (0);
}

void	is_sleeping(t_philo *philo)
{
	pthread_mutex_lock(philo->data->check);
	if (philo->data->is_dead == 1)
	{
		pthread_mutex_unlock(philo->data->check);
		return ;
	}
	pthread_mutex_unlock(philo->data->check);
	print_status(philo, "is sleeping");
	ft_sleep(philo->time_to_sleep, philo);
}

void	is_thinking(t_philo *philo)
{
	pthread_mutex_lock(philo->data->check);
	if (philo->data->is_dead == 1)
	{
		pthread_mutex_unlock(philo->data->check);
		return ;
	}
	pthread_mutex_unlock(philo->data->check);
	print_status(philo, "is thinking");
	usleep(500);
}

void	eating(t_philo *philo)
{
	pthread_mutex_unlock(philo->data->check);
	print_status(philo, "is eating");
	pthread_mutex_lock(philo->data->check);
	philo->last_mel_eat = time_get();
	philo->mels_eaten--;
	pthread_mutex_unlock(philo->data->check);
	ft_sleep(philo->time_to_eat, philo);
	pthread_mutex_unlock(philo->l_fork);
	pthread_mutex_unlock(philo->r_fork);
}

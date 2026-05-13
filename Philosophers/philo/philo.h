/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 17:03:37 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/03/21 17:03:42 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <pthread.h>
# include <stdio.h>
# include <stdlib.h>
# include <sys/time.h>
# include <unistd.h>

typedef struct data
{
	pthread_mutex_t	*msg;
	pthread_mutex_t	*check;
	int				is_dead;
}					t_data;

typedef struct s_philo
{
	int				id;
	int				nb_philo;
	int				time_to_die;
	int				time_to_eat;
	int				time_to_sleep;
	int				mels_eaten;
	long			last_mel_eat;
	long			start_time;
	t_data			*data;
	pthread_t		philo;
	pthread_mutex_t	*r_fork;
	pthread_mutex_t	*l_fork;
}					t_philo;

int					exit_error(void);
int					ft_isdigit(int c);
int					ft_isnamber(char *str);
int					ft_atoi(const char *src);
void				ft_valid_arg(int ac, char **av);
int					all_mels_dane(t_philo *philo);
long				time_get(void);
void				one_philo(t_philo *philo);
void				init_forks(t_philo *philos, int num_philos);
void				free_all(t_philo *philo);
void				create_philo(t_philo *philos);
void				init_phlos(t_philo *philos, t_data *data, char **av,
						int num_philos);
void				*ft_ft(void *arg);
int					eating_if(t_philo *philo);
int					eating_else(t_philo *philo);
void				eating(t_philo *philo);
void				ft_check(t_philo *philo, int i);
void				ft_sleep(long ms, t_philo *philo);
int					is_eating(t_philo *philo);
void				is_sleeping(t_philo *philo);
void				is_thinking(t_philo *philo);
void				print_status(t_philo *philo, char *status);

#endif

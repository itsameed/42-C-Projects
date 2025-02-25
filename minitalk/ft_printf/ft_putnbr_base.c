/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 15:12:53 by mohel-kh          #+#    #+#             */
/*   Updated: 2024/11/14 15:22:49 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_beas(unsigned int nb, char c)
{
	int		i;
	char	*hex;

	i = 0;
	if (c == 'x')
		hex = "0123456789abcdef";
	else
		hex = "0123456789ABCDEF";
	if (nb >= 16)
	{
		i += ft_putnbr_beas(nb / 16, c);
		i += ft_putnbr_beas(nb % 16, c);
	}
	else
		i += ft_putchar(hex[nb]);
	return (i);
}

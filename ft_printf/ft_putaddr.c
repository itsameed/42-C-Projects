/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 12:24:15 by mohel-kh          #+#    #+#             */
/*   Updated: 2025/02/25 20:42:03 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr_addr(unsigned long nb, char c)
{
	int		i;
	char	*hex;

	i = 0;
	if (c == 'x')
		hex = "0123456789abcdef";
	if (nb >= 16)
	{
		i += ft_putnbr_addr(nb / 16, c);
		i += ft_putnbr_addr(nb % 16, c);
	}
	else
		i += ft_putchar(hex[nb]);
	return (i);
}

int	ft_putaddr(unsigned long nb)
{
	int	i;

	i = 0;
	if (nb == 0)
		write (1, "(nil)", 5);
	i += ft_putstr("0x");
	i += ft_putnbr_addr(nb, 'x');
	return (i);
}

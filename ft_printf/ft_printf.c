/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohel-kh <mohel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 14:24:55 by mohel-kh          #+#    #+#             */
/*   Updated: 2024/11/18 16:18:01 by mohel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	format_tag(va_list args, char format)
{
	int	i;

	i = 0;
	if (format == 'd' || format == 'i')
		i += ft_putnbr(va_arg(args, int));
	else if (format == 'c')
		i += ft_putchar((char)va_arg(args, int));
	else if (format == 's')
		i += ft_putstr(va_arg(args, char *));
	else if (format == 'p')
		i += ft_putaddr(va_arg(args, unsigned long));
	else if (format == 'u')
		i += ft_putnbr_u(va_arg(args, unsigned int));
	else if (format == 'x')
		i += ft_putnbr_beas(va_arg(args, unsigned int), 'x');
	else if (format == 'X')
		i += ft_putnbr_beas(va_arg(args, unsigned int), 'X');
	else if (format == '%')
		i += ft_putchar(format);
	return (i);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		x;

	x = 0;
	if (!format || write(1, NULL, 0) == -1)
		return (-1);
	va_start(args, format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			x += format_tag(args, format[i++ + 1]);
		else if (format[i] == '%' && format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}
		else
			x += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (x);
}

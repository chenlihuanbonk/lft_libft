/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 15:00:36 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/24 15:00:39 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	flag_checker(va_list *args, const char format)
{
	if (format == 'c')
		return (ft_putchar_pf(va_arg(*args, int)));
	else if (format == 's')
		return (ft_putstr_pf(va_arg(*args, char *)));
	else if (format == '%')
		return (ft_putchar_pf('%'));
	else if (format == 'x')
		return (ft_print_hex(va_arg(*args, unsigned int), 'x'));
	else if (format == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int), 'X'));
	else if (format == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	else if (format == 'd')
		return (ft_putnbr(va_arg(*args, int)));
	else if (format == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	else if (format == 'u')
		return (ft_putnbr_u(va_arg(*args, unsigned int)));
	return (-1);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		length;
	int		tmp;
	int		i;

	if (!format)
		return (-1);
	va_start(args, format);
	length = 0;
	i = -1;
	while (format[++i])
	{
		if (format[i] == '%')
			tmp = flag_checker(&args, format[++i]);
		else
			tmp = ft_putchar_pf(format[i]);
		if (tmp == -1)
		{
			va_end(args);
			return (-1);
		}
		length = length + tmp;
	}
	va_end(args);
	return (length);
}

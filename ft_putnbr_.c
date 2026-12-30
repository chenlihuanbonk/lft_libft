/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:28:54 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/24 16:28:56 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_putnbr(int n)
{
	long	nb;
	int		tmp;
	int		length;

	nb = n;
	length = 0;
	if (nb < 0)
	{
		if (ft_putchar_pf('-') == -1)
			return (-1);
		length++;
		nb = -nb;
	}
	if (nb > 9)
	{
		tmp = ft_putnbr(nb / 10);
		if (tmp == -1)
			return (-1);
		length = length + tmp;
	}
	if (ft_putchar_pf(nb % 10 + '0') == -1)
		return (-1);
	return (length + 1);
}

int	ft_putnbr_u(unsigned int n)
{
	int	length;

	length = 0;
	if (n > 9)
	{
		length = ft_putnbr_u(n / 10);
		if (length == -1)
			return (-1);
	}
	if (ft_putchar_pf(n % 10 + '0') == -1)
		return (-1);
	return (length +1);
}

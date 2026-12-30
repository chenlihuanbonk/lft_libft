/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex_.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 15:00:14 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/24 15:00:17 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long nbr, char alpha)
{
	int		length;
	int		mod;
	char	*base;
	int		tmp;

	mod = 0;
	length = 0;
	if (alpha == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (nbr > 15)
	{
		tmp = ft_print_hex((nbr / 16), alpha);
		if (tmp == -1)
			return (-1);
		length = length + tmp;
	}
	mod = nbr % 16;
	if (write(1, &base[mod], 1) == -1)
		return (-1);
	length = length +1;
	return (length);
}

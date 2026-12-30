/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr_.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:47:08 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/29 15:47:11 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	int	length;
	int	tmp;

	if (!ptr)
		return (write(1, "(nil)", 5));
	length = write (1, "0x", 2);
	if (length == -1)
		return (-1);
	tmp = ft_print_hex((unsigned long)ptr, 'x');
	if (tmp == -1)
		return (-1);
	length = length + tmp;
	return (length);
}

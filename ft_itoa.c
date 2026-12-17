/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:59:53 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/08 13:59:55 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	int_len(long nbr)
{
	size_t	counter;

	if (nbr == 0)
		return (1);
	counter = 0;
	while (nbr > 0)
	{
		nbr = nbr / 10;
		counter++;
	}
	return (counter);
}

char	*ft_itoa(int n)
{
	size_t	i;
	long	nbr;
	char	*ptr;
	size_t	neg;

	neg = 0;
	nbr = n;
	if (nbr < 0)
	{
		neg = 1;
		nbr = -nbr;
	}
	i = int_len(nbr) + neg;
	ptr = malloc(i + 1);
	if (!ptr)
		return (NULL);
	if (neg)
		ptr[0] = '-';
	ptr[i] = '\0';
	while (i > neg)
	{
		ptr[--i] = (nbr % 10) + '0';
		nbr = nbr / 10;
	}
	return (ptr);
}
/*
#include <limits.h>
int main (void)
{
	printf("%s\n", ft_itoa(898));
	printf("%s\n", ft_itoa(INT_MIN));
	printf("%s\n", ft_itoa(INT_MAX));
}
*/
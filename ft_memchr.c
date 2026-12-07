/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:09:44 by li-chen           #+#    #+#             */
/*   Updated: 2026/11/27 13:10:09 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*string;
	size_t			i;
	unsigned char	uc;

	string = (unsigned char *) s;
	uc = (unsigned char) c;
	i = 0;
	while (i < n)
	{
		if (string[i] == uc)
			return ((void *) &string[i]);
		i++;
	}
	return (NULL);
}
/*
int main (void)
{
	char str[] = "idklol";
	printf("%p\n", ft_memchr(str, 'k', 4));
	printf("%p", memchr(str, 'k', 4));
}
*/
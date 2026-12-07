/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:35:19 by li-chen           #+#    #+#             */
/*   Updated: 2026/11/28 14:49:18 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*tmp_ptr;

	tmp_ptr = s;
	while (n > 0)
	{
		*(tmp_ptr++) = (unsigned char)c;
		n--;
	}
	return (s);
}
/*
#include <stdio.h>
#include <stddef.h>
#include <string.h>

int main (void)
{
	char str[] = "abcdefg";
	printf("%s", (char *)ft_memset(str, 0, 2));
}
*/

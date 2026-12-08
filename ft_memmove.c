/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:07:31 by li-chen           #+#    #+#             */
/*   Updated: 2026/11/30 16:09:33 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	const char	*tmp_src;
	char		*tmp_dst;
	size_t		i;

	if (!dst && !src)
		return (NULL);
	tmp_src = (const char *) src;
	tmp_dst = (char *) dst;
	i = 0;
	if (tmp_dst > tmp_src)
	{
		while (n--)
			tmp_dst[n] = tmp_src[n];
	}
	else
	{
		while (i < n)
		{
			tmp_dst[i] = tmp_src[i];
			i++;
		}
	}
	return (dst);
}
/*
#include <stdio.h>
#include <stddef.h>
#include <string.h>
int main (void)
{
	int a = 123123123;
	ft_memmove(&a, (char *)&a + 2, sizeof(a) - 1);
	printf("1: %i\n", a);
    //printf("2: %s\n", (char *)memmove(a, a + 2, 5));
	
	
    // char c[] = "abcdefghij";
    // char d[] = "abcdefghij";
    
    
    
    // printf("ft: %s\nstd: %s\n", 
	// (char *)ft_memmove(c, c + 5, 5),(char *)memmove(d, d + 5, 5));
    return (0);
}
*/

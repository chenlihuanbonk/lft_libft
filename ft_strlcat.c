/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:41:09 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/02 13:41:12 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	tmp_dst;
	size_t	tmp_src;
	size_t	i;

	i = 0;
	tmp_dst = ft_strlen(dst);
	tmp_src = ft_strlen(src);
	if (tmp_dst >= size)
		return (size + tmp_src);
	while (src[i] && tmp_dst + i < size - 1)
	{
		dst[tmp_dst + i] = src[i];
		i++;
	}
	dst[tmp_dst + i] = '\0';
	return (tmp_dst + tmp_src);
}
/*
#include <bsd/string.h>
#include <string.h>
#include <stdio.h>
#include <string.h>
int main (void)
{
	char str[] = "123456";
	char str1[] = "1234567";
	
	printf("%zu", ft_strlcat(str, str1, 2));
	//printf("%d", strlcat(str, str1, 9));
}
*/
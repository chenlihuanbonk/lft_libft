/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:41:09 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/17 15:24:22 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len;

	len = 0;
	while (len < size && dst[len])
		len++;
	if (len == size)
		return (size + ft_strlen(src));
	return (len + ft_strlcpy(dst + len, src, size - len));
}
/*
#include <string.h>
#include <stdio.h>
#include <string.h>
int main (void)
{
	char str[] = "123456";
	char str1[] = "1234567";
	
	printf("%zu", ft_strlcat(str, str1, 2));
	printf("%d", strlcat(str, str1, 9));
}
*/

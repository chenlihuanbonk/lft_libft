/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:39:12 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/02 13:39:18 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	src_len = 0;
	while (src[src_len])
		src_len++;
	if (size == 0)
		return (src_len);
	i = 0;
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
/*
int main (void)
{
	char str[] = "abcdefg";
	char str1[] = "hijklmao";
	
	//printf("%s", ft_strlcpy(str, str1, 4));
	printf("%zu\n", strlcpy(str, str1, 7));
	printf("%zu", ft_strlcpy(str, str1, 7));
}
*/
/*
#include <stdio.h>
#include <bsd/string.h>

size_t	ft_strlcpy(char *dst, const char *src, size_t size);

int	main(void)
{
	char	real[10];
	char	mine[10];
	
	memset(real, 'X', 10);
	memset(mine, 'X', 10);
	real[9] = '\0';
	mine[9] = '\0';
	printf("real ret: %zu\n", strlcpy(real, "hello", 4));
	printf("mine ret: %zu\n", ft_strlcpy(mine, "hello", 4));
	printf("real dst: \"%s\"\n", real);
	printf("mine dst: \"%s\"\n", mine);
	return (0);
}
*/
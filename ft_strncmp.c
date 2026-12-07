/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:08:36 by li-chen           #+#    #+#             */
/*   Updated: 2026/11/27 12:49:43 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"


int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n - 1 && (s1[i] != '\0' && s2[i] != '\0'))
		i++;
	return (s1[i] - s2[i]);
}
/*
#include <stdio.h>

int main (void)
{
	char str[] = "abz";
	char str2[] = "aba";

	printf("%d\n", strncmp(str, str2, 3));
	printf("%d", ft_strncmp(str, str2, 3));
}
*/
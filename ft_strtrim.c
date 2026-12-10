/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:10:53 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/10 17:11:35 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	char	*tmp;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	j = ft_strlen(s1);
	while (j > i && ft_strchr(set, s1[j - 1]))
		j--;
	tmp = malloc(j - i + 1);
	if (!tmp)
		return (NULL);
	ft_memcpy(tmp, s1 + i, j - 1);
	tmp[j - i] = '\0';
	return (tmp);
}
/*
#include <stdio.h>
int main (void)
{
	char str[] = "xhxhxpixhhhxxhxhxx";
	printf("%s", ft_strtrim(str, "hx"));
	
}
*/
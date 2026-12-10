/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:35:26 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/10 11:35:37 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*tmp;
	size_t	i;
	size_t	j;

	j = 0;
	i = 0;
	tmp = malloc(ft_strlen(s1) + ft_strlen(s2) +1);
	if (!tmp)
		return (NULL);
	while (s1[j])
		tmp[i++] = s1[j++];
	j = 0;
	while (s2[j])
		tmp[i++] = s2[j++];
	tmp[i] = '\0';
	return (tmp);
}
/*
#include <stdio.h>
int main (void)
{
	char str[] = "ee";
	char str2[] = "rr";
	printf("%s", ft_strjoin(str, str2));
}
*/
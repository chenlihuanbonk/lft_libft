/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:55:13 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/17 15:25:47 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (little[0] == 0)
		return ((char *) big);
	while (i < len && big[i])
	{
		while (i + j < len && big[i + j] && big[i + j] == little[j])
		{
			j++;
			if (little[j] == 0)
				return ((char *) big + i);
		}
		i++;
		j = 0;
	}
	return (NULL);
}
/*
#include <bsd/string.h>

int main (void)
{
	char str[] = "idkloll";
	char str1[] = "kl";
	
	printf("%s\n", (strnstr(str, str1, 4)));
	printf("%s\n", (ft_strnstr(str, str1, 4)));
	
}
*/

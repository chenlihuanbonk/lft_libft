/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:51:01 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/11 15:53:20 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	length(char const *s, char c)
{
	size_t	i;
	size_t	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i +1] == c || s[i +1] == '\0'))
			words++;
		i++;
	}
	return (words);
}

void	*allocate(char const *s, char c, char **arr)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	j = 0;
	while (s[i])
	{
		k = 1;
		if (s[i] != c)
		{
			while ((s[i + k]) && (s[i + k] != c))
				k++;
			arr[j++] = ft_substr(s, i, k);
			if (arr[j - 1] == NULL)
			{
				while (j-- > 0)
					free(arr[j]);
				free(arr);
				return (NULL);
			}
		}
		i = i + k;
	}
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arrays;
	size_t	words;

	words = length(s, c);
	arrays = (char **)malloc(sizeof (char *) * (words + 1));
	if (arrays == NULL)
		return (NULL);
	arrays[words] = NULL;
	if (allocate(s, c, arrays) == NULL)
	{
		arrays[words] = NULL;
		return (NULL);
	}
	return (arrays);
}
/*
#include <stdio.h>
int main (void)
{
	char str[] = "idk,lol,fuckyu";
	char	**res;
	size_t	i;
	res = ft_split(str, 'k');
	i = 0;
	if (res == NULL)
	return (1);
	while (res[i])
	printf("%s", res[i++]);
}
*/
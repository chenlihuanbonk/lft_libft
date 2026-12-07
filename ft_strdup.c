/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:42:31 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/02 13:42:34 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*temp_ptr;
	size_t	i;

	i = 0;
	temp_ptr = malloc((ft_strlen(s) + 1) * sizeof (char));
	if (!temp_ptr)
		return (NULL);
	while (s[i])
	{
		temp_ptr[i] = s[i];
		i++;
	}
	temp_ptr[i] = '\0';
	return (temp_ptr);
}
/*
#include <stdio.h>
int main (void)
{
	char *str = "u are gay";
	char *str1 = ft_strdup(str);
	printf("%s", str1);
	free(str1);
}
*/
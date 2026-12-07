/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:03:40 by li-chen           #+#    #+#             */
/*   Updated: 2026/11/28 14:50:58 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strchr(const char *s, int c)
{
	size_t i; //for indexing
	i = 0;

	while (s[i])//  anything is 1 but null is 0 so only 0 can swith off this thing
	{
		if (s[i] == (char) c)
			return((char *) &s[i]);
		 i++;
	}
	if (s[i] == (char) c)
		return((char*) &s[i]);
	return(NULL);
}
/*
#include <stdio.h>
#include <string.h>
int main (void)
{
	char str[] = "fuck you";
	printf("%s\n", ft_strchr(str, '\0'));
	printf("%s\n", strchr(str, '\0'));
	// char *ptr = ft_strchr(str, 'y');
	// puts(ptr);
}
*/
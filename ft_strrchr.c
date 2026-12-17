/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:45:03 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/01 21:45:52 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			cc;

	cc = (char) c;
	i = ft_strlen(s) + 1;
	while (i--)
	{
		if (s[i] == cc)
			return ((char *) &s[i]);
	}
	if (!cc)
		return ((char *)&s[i]);
	return (NULL);
}
/*
int main (void)
{
	char str[] = "abc ibc";
	printf("%s\n", ft_strrchr(str, 'a'));
	printf("%s\n", strrchr(str, 'a'));
	//printf("%s\n", strchr(str, '\0'));
}
*/
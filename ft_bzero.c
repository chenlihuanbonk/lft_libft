/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:49:17 by li-chen           #+#    #+#             */
/*   Updated: 2026/11/28 14:31:29 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_bzero(void *s, size_t n)
{
	unsigned char	*tmp_ptr;

	tmp_ptr = (unsigned char *)s;
	while (n > 0)
	{
		*(tmp_ptr++) = '\0';
		n--;
	}
	return (s);
}
/*
int main(void)
{
//	char str[10] = "abcdefghi";
	char str1[10] = "abcdefghi";

//	memset(str, 'j',1);
//	printf("%s\n",str);
	ft_memset(str1, 8);
	printf("%s\n", str1);
//	ft_memset2(str, 'j', 1);
//	printf("%s\n", str);
}
*/
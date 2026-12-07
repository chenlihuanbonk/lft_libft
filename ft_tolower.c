/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:11:38 by li-chen           #+#    #+#             */
/*   Updated: 2026/11/23 22:31:29 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z' )
		return (c += 32);
	return (c);
}
/*
#include <stdio.h>
int main(void)
{
	printf("%c\n", ft_tolower('c'));
	printf("%c", ft_tolower('C'));
}
*/

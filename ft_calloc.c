/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:41:51 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/02 13:41:54 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*tmp_ptr;
	size_t			i;

	i = 0;
	if (size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	tmp_ptr = malloc (nmemb * size);
	if (!tmp_ptr)
		return (NULL);
	while (i < nmemb * size)
		tmp_ptr[i++] = 0;
	return (tmp_ptr);
}

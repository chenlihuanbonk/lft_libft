/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:55:37 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/15 11:55:53 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}
/*
#include <stdio.h>
int main (void)
{
	t_list	*node;
	
	node = ft_lstnew("hello");
	if (!node)
	return (1);
	printf("%s\n", (char *)node->content);
	printf("%s\n", (char *)node->next);
	free(node);
	return (0);
}
*/
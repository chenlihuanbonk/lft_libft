/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:03:44 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/16 16:03:49 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list		*tmp;
	t_list		*node;
	void		*new_content;

	tmp = NULL;
	if (!f || !del)
		return (NULL);
	while (lst)
	{
		new_content = f(lst->content);
		node = ft_lstnew(new_content);
		if (!node)
		{
			del (new_content);
			ft_lstclear(&tmp, del);
			return (0);
		}
		ft_lstadd_back(&tmp, node);
		lst = lst->next;
	}
	return (tmp);
}

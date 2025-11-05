/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 01:41:47 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/28 20:00:39 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	checking(t_list **new_list, void *(*f)(void *),
		void (*del)(void *), void *content)
{
	void	*nc;
	t_list	*node;

	nc = f(content);
	if (!nc)
	{
		ft_lstclear(new_list, del);
		return (0);
	}
	node = ft_lstnew(nc);
	if (!node)
	{
		if (del)
			del(nc);
		ft_lstclear(new_list, del);
		return (0);
	}
	ft_lstadd_back(new_list, node);
	return (1);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;

	if (!lst || !f)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		if (!checking(&new_list, f, del, lst->content))
			return (NULL);
		lst = lst->next;
	}
	return (new_list);
}

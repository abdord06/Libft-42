/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 01:09:19 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 18:00:29 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*mio;

	if (!lst || !del)
		return ;
	mio = *lst;
	while (*lst)
	{
		mio = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = mio;
	}
	*lst = NULL;
}

// void del(void *content)
// {
//     free(content);
// }

// int main()
// {
//     t_list *head = ft_lstnew(strdup("Hello"));
//     head->next = ft_lstnew(strdup("World"));
//     head->next->next = ft_lstnew(strdup("42"));
//     ft_lstclear(&head, del);
//     if (!head)
//         printf("List cleared successfully!\n");
//     return 0;
// }

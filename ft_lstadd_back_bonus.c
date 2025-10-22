/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 00:31:20 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 18:17:40 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!(*lst))
	{
		*lst = new;
		return ;
	}
	last = *lst;
	while (last->next)
		last = last->next;
	last->next = new;
}

// void print_list(t_list *lst)
// {
//     while (lst)
//     {
//         printf("%s -> ", (char *)lst->content);
//         lst = lst->next;
//     }
//     printf("NULL\n");
// }

// int main()
// {
//     t_list *head = NULL;
//     t_list *node1 = ft_lstnew("Hello");
//     t_list *node2 = ft_lstnew("World");
//     ft_lstadd_back(&head, node1);
//     ft_lstadd_back(&head, node2);
//     print_list(head); // Output: Hello -> World -> NULL
//     // Free memory
//     t_list *tmp;
//     while (head)
//     {
//         tmp = head->next;
//         free(head);
//         head = tmp;
//     }
//     return 0;
// }

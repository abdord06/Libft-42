/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 23:25:51 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 18:01:08 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		lst = lst->next;
		count++;
	}
	return (count);
}

// int main ()
// {
// 	t_list *a = ft_lstnew("one");
// 	t_list *b = ft_lstnew("two");
// 	t_list *c = ft_lstnew("three");
// 	a->next = b;
// 	b->next = c;
// 	printf("%d\n", ft_lstsize(a));
// 	printf("%d\n", ft_lstsize(NULL));
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 01:25:19 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/28 17:10:16 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

// #include<stdio.h>
// int main()
// {
// 	int x = 5;
// 	ft_memset(&x, 255, 4);
// 	ft_memset((char *)&x,156,1);
// 	// ft_memset((char *)&x + 1,157,1);
// 	// ft_memset((char *)&x + 2,1,1);
// 	// ft_memset((char *)&x+1,5,1);
// 	printf("%d\n",x);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 16:51:41 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/18 15:51:56 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char			value;
	const unsigned char		*ptr;
	size_t					i;

	ptr = (unsigned char *)s;
	value = (char)c;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == value)
			return ((void *)(ptr + i));
		i++;
	}
	return (NULL);
}

// int main() {
//     char data[] = "salam";
//     char *result = ft_memchr(data, 'l', 6);
//     if (result != NULL)
//         printf("L9ina 'l' f position: %ld\n", result - data);
//     else
//         printf("Ma l9inach 'l'\n");
//     return 0;
// }

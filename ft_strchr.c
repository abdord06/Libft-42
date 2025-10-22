/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 16:11:43 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 22:50:04 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <string.h>
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			return ((char *)(s + i));
		i++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)(s + i));
	return (NULL);
}

// int main(void)
// {
//     const char *str = "Hello, world";
//     char *result;
//     result = ft_strchr(str, 'w');
//     if (result)
//         printf("Character 'w' found at position: %ld ,
//						%s\n", result - str, result);
//     else
//         printf("Character not found\n");
//     return 0;
// }

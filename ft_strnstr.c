/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 13:00:43 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/28 18:38:54 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (!big || !little)
		return (NULL);
	if (little[0] == '\0')
		return ((char *)(big));
	if (len > ft_strlen(big))
		len = ft_strlen(big);
	while (i < len && big[i])
	{
		if (little[0] == big[i])
		{
			j = 0;
			while (i + j < len && little[j] == big[j + i])
				j++;
			if (little[j] == '\0')
				return ((char *)(big + i));
		}
		i++;
	}
	return (NULL);
}

// #include <stdio.h>
// int main(void)
// {
//     char *text = "Hello 42 Network";
//     char *result;
//     result = ft_strnstr(text, "k", 30);
//     if (result)
//         printf("L9ina: %s\n", result);
//     else
//         printf("Ma l9inach\n");
//     return 0;
// }

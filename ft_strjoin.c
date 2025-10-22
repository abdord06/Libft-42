/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 21:17:52 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 22:35:56 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

char	*ft_strjoin_copy(char *ptr, char const *s1,
						char const *s2, size_t len_s1)
{
	size_t	len_s2;
	size_t	i;
	size_t	j;

	i = 0;
	len_s2 = ft_strlen(s2);
	while (i < len_s1)
	{
		ptr[i] = s1[i];
		i++;
	}
	j = 0;
	while (j < len_s2)
	{
		ptr[i + j] = s2[j];
		j++;
	}
	ptr[i + j] = '\0';
	return (ptr);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len_s1;
	size_t	len_s2;
	char	*ptr;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	ptr = malloc(len_s1 + len_s2 + 1);
	if (!ptr)
		return (NULL);
	ptr = ft_strjoin_copy(ptr, s1, s2, len_s1);
	return (ptr);
}

// int main()
// {
//     char *a = "hello ,";
//     char *b = "ll";
//     char *c = ft_strjoin(a, b);
//     printf("%s\n", c); // Output: Hello, world!
//     free(c);
// }

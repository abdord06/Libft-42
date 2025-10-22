/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 22:09:48 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 21:18:01 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

static int	in_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	i;
	size_t	end;
	char	*done;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	end = ft_strlen(s1);
	start = 0;
	while (s1[start] && in_set(s1[start], set))
		start++;
	while (end > start && in_set(s1[end - 1], set))
		end--;
	done = malloc(end - start + 1);
	if (!done)
		return (NULL);
	while (start < end)
	{
		done[i++] = s1[start++];
	}
	done[i] = '\0';
	return (done);
}

// int main()
// {
// 	char *s = "00-Hello, wor-l-";
// 	char *set = "078";
// 	char *res = ft_strtrim(s, set);
// 	printf("'%s'\n", res);
// 	free(res);
// }

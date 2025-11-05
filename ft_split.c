/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 21:09:49 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/28 17:35:43 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

static int	count_(char const *s, char c)
{
	size_t	i;
	int		count;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static int	alloc_free_tab(char **tab, size_t i, size_t j, size_t k)
{
	tab[k] = malloc(j - i + 1);
	if (!tab[k])
	{
		while (k > 0)
		{
			free(tab[--k]);
		}
		free(tab);
		return (1);
	}
	return (0);
}

static int	allocat(char const *s, char c, char **tab)
{
	size_t	i;
	size_t	j;
	size_t	k;

	k = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		j = i;
		while (s[j] && s[j] != c)
			j++;
		if (s[i])
		{
			if (alloc_free_tab(tab, i, j, k) == 1)
				return (1);
			j = 0;
			while (s[i] && s[i] != c)
				tab[k][j++] = s[i++];
			tab[k++][j] = '\0';
		}
	}
	tab[k] = NULL;
	return (0);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		tab_len;

	if (!s)
		return (NULL);
	tab_len = count_(s, c);
	tab = malloc((tab_len + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	if (allocat(s, c, tab) == 1)
	{
		return (NULL);
	}
	return (tab);
}

// int	main(void)
// {
// 	char	**result;
// 	int		i;
// 	char	str1[] = "  hello word \"hello\" h ";
// 	result = ft_split(str1, ' ');
// 	i = 0;
// 	if (!result)
// 		return (0);
// 	while (result[i])
// 	{
// 		printf("result[%d] = '%s'\n", i, result[i]);
// 		free(result[i]);
// 		i++;
// 	}
// 	free(result);
// 	return (0);
// }

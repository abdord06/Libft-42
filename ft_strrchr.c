/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 16:19:51 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/18 15:50:26 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*strrchr(const char *s, int c)
{
	int			i;
	const char	*p;

	i = 0;
	p = NULL;
	while (s[i])
	{
		if (s[i] == c)
		{
			p = s + i;
		}
		i++;
	}
	if (c == '\0')
		return ((char *)(s + i));
	return ((char *)p);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 16:19:51 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 22:34:19 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int			i;
	const char	*p;

	i = 0;
	p = NULL;
	while (s[i])
	{
		if ((unsigned char)s[i] == (unsigned char)c)
		{
			p = s + i;
		}
		i++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)(s + i));
	return ((char *)p);
}

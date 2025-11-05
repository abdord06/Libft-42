/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:49:41 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/28 18:13:54 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	len_d;
	size_t	len_s;
	size_t	i;

	len_s = ft_strlen(src);
	if (dst == NULL && dstsize == 0)
		return (len_s);
	len_d = ft_strlen(dst);
	if (len_d >= dstsize)
		return (dstsize + len_s);
	i = 0;
	while (src[i] && i < dstsize - len_d - 1)
	{
		dst[len_d + i] = src[i];
		i++;
	}
	dst[len_d + i] = '\0';
	return (len_d + len_s);
}
// int main(void)
// {
//     char    dst1[20] = "Hello ";
//     char    src1[] = "World!";
//     size_t  result1;
//     result1 = ft_strlcat(dst1, src1, 20);
//     printf("dst1 = '%s'\n", dst1);
// }
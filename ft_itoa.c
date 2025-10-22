/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 16:12:15 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/20 21:36:18 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	count_digits(long n)
{
	int	count;

	count = 0;
	if (n <= 0)
	{
		count++;
		n = -n;
	}
	while (n > 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	long	nb;
	int		count;
	char	*str;

	nb = n;
	count = count_digits(nb);
	str = malloc (count + 1);
	if (!str)
		return (NULL);
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	str[count] = '\0';
	if (nb == 0)
		str[0] = '0';
	while (nb > 0)
	{
		str[--count] = '0' + (nb % 10);
		nb /= 10;
	}
	return (str);
}

// int main ()
// {
// 	printf("%s\n",ft_itoa(-12345));
// }

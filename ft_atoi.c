/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 13:24:09 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/21 17:37:07 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

static void	signe_check(const char *str, size_t *i, int *sign)
{
	if (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			*sign = -1;
		(*i)++;
	}
}

int	ft_atoi(const char *str)
{
	size_t	i;
	int		sign;
	long	result;
	long	n;

	sign = 1;
	result = 0;
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	signe_check(str, &i, &sign);
	while (str[i] >= '0' && str[i] <= '9')
	{
		n = result;
		result = result * 10 + (str[i] - '0');
		if (n > result / 10 && sign == 1)
			return (-1);
		if (n > result / 10 && sign == -1)
			return (0);
		i++;
	}
	return ((int)(result * sign));
}

// int main ()
// {
// 	printf("%d\n" , atoi("-92567890399999456789"));
// 	printf("%d\n" , ft_atoi("-92567890399999456789"));
// }

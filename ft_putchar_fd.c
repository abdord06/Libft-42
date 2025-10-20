/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:43:49 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/18 16:59:59 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <fcntl.h>
#include <stdio.h>

void	ft_putchar_fd(char c, int fd)
{
	write (fd, &c, 1);
}

// int main ()
// {
// 	int fd = open ("ft_isalnum.c", O_WRONLY | O_CREAT | O_APPEND , 0644);
// 	if (fd == -1)
// 		return 1;
// 	printf("%d\n", fd);
// 	//ft_putchar_fd('A',fd);
// 	ft_putstr_fd("// hello world !", fd);
// 	ft_putchar_fd('\n',fd);
// 	close(fd);
// 	return 0;
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aredouan <aredouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:43:49 by aredouan          #+#    #+#             */
/*   Updated: 2025/10/28 18:41:04 by aredouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <fcntl.h>

void	ft_putchar_fd(char c, int fd)
{
	write (fd, &c, 1);
}

// int main ()
// {
// 	int fd = open ("text.txt",  O_CREAT | O_RDWR , 0777);
// 	if (fd == -1)
// 		return 1;
// 	printf("%d\n", fd);
// 	ft_putchar_fd('A',fd);
// 	ft_putstr_fd("// hello world !", fd);
// 	ft_putchar_fd('\n',fd);
// 	close(fd);
// 	return 0;
// }

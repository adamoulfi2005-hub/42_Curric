/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 19:37:11 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/09 12:57:07 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

void	ft_putstr_fd(char *s, int fd)
{
	int (index) = 0;
	while (s[index])
	{
		write(fd, &s[index], 1);
		index++;
	}
}

/*#include <fcntl.h>
int main(void)
{
	char	str[] = "Hello Word";
	int fd;

	fd = open("test.txt", O_WRONLY | O_CREAT , 0664);
	if (fd == -1)
		return (1);
	ft_putstr_fd(str, fd);
	close(fd);
}*/
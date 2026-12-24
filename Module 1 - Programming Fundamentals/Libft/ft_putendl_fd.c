/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:22:40 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/09 11:31:24 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

void	ft_putendl_fd(char *s, int fd)
{
	size_t (index) = 0;
	while (s[index])
		write(fd, &s[index++], 1);
	write(fd, "\n", 1);
}
/*#include <fcntl.h>

int	main(void)
{
	char	str[] = "Hello World !";
	int	fd;
	
	fd = open("text.txt", O_WRONLY | O_CREAT, 0664);
	if (fd == -1)
		return (1);
	ft_putendl_fd(str, fd);
	close(fd);
}*/
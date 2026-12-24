/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:47:39 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/13 16:14:37 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n *= -1;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = n % 10 + '0';
	write(fd, &c, 1);
}
/*#include <fcntl.h>

int	main(void)
{
	int	fd;

	fd = open("text.txt", O_WRONLY | O_CREAT | O_TRUNC, 0664); 
	// O_TRUNC permet de vider ce qu'il y a dans text.txt si jamais 
	y avait des trucs a l'interieur.
	if (fd == -1)
		return (1);
	ft_putnbr_fd(1234, fd);
	close(fd);
}*/

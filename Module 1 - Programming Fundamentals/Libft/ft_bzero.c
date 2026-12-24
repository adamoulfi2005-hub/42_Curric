/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:50:12 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/06 17:09:49 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *str, size_t size)
{
	unsigned char	*s;

	s = (unsigned char *)str;
	size_t (index) = 0;
	while (index < size)
		s[index++] = '\0';
}
/*#include <stdio.h>

int main(void)
{
	char	str[] = "Bonjour";
	
	ft_bzero(str, 2);
	for (int index = 0; index < 7; index++)
		printf("%c \n", str[index]);
	return (0);
}*/
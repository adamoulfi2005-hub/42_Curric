/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:14:03 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/06 17:31:01 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t size)
{
	const unsigned char	*str;

	str = (const unsigned char *)s;
	size_t (index) = 0;
	while (index < size)
	{
		if (str[index] == (unsigned char)c)
			return ((void *) & str[index]);
		index++;
	}
	return (NULL);
}
/*#include <stdio.h>

int main(void)
{
	char	str[]= "EdAm";

	printf("%p ", ft_memchr(str, 'E', 4));
	return (0);
}*/
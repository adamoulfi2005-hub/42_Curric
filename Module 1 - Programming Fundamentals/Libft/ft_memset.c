/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:06:25 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/06 17:13:23 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t size)
{
	unsigned char	*str;

	str = (unsigned char *)s;
	size_t (index) = 0;
	while (index < size)
		str[index++] = c;
	return ((char *) s);
}
/*#include <stdio.h>

int main (void)
{
	char	str[] = "Bonjour";
	ft_memset(str, 65, 3);
	printf("%s ", str);
	return (0);
}*/
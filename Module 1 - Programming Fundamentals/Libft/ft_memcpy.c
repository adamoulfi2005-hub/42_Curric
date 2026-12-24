/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:31:41 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/06 17:45:50 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t size)
{
	unsigned char		*dst;
	const unsigned char	*sour;

	dst = (unsigned char *)dest;
	sour = (const unsigned char *)src;
	size_t (index) = 0;
	while (index < size)
	{
		dst[index] = sour[index];
		index++;
	}
	return ((void *)dst);
}
/*#include <stdio.h>

int main(void)
{
	char	dest[5];
	char	src[] = "abcde";

	ft_memcpy(dest, src, 5);
	printf("%s ", dest);
	return (0);
}*/
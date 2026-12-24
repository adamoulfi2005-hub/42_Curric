/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:47:09 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/07 14:20:27 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t size)
{
	unsigned char		*dst;
	const unsigned char	*sour;

	dst = (unsigned char *)dest;
	sour = (unsigned char *)src;
	size_t (index) = 0;
	if (dst < sour)
	{
		while (index < size)
		{
			dst[index] = sour[index];
			index++;
		}
	}
	else
	{
		while (size > 0)
		{
			size --;
			dst[size] = sour[size];
		}
	}
	return (dest);
}

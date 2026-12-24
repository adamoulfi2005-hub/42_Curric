/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:34:43 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/13 17:42:39 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const char	*str_1;
	const char	*str_2;

	str_1 = (const char *)s1;
	str_2 = (const char *)s2;
	size_t (index) = 0;
	while (index < n)
	{
		if (str_1[index] != str_2[index])
			return ((unsigned char)str_1[index] - (unsigned char)str_2[index]);
		index++;
	}
	return (0);
}

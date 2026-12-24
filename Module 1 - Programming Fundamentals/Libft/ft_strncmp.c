/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:55:15 by aoulfi            #+#    #+#             */
/*   Updated: 2026/12/06 11:39:38 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t (index) = 0;
	while (index < n && (s1[index] || s2[index]))
	{
		if (s1[index] != s2[index])
			return ((unsigned char) s1[index] - (unsigned char)s2[index]);
		index++;
	}
	return (0);
}
/*#include <stdio.h>

int	main(void)
{
	char s1[] = "ABCD";
	char s2[] = "ABCZ";

	printf("%d ", ft_strncmp(s1, s2, 4));
	return (0);
}*/
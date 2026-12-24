/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 13:06:39 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/13 18:11:42 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int (index) = ft_strlen(s);
	while (index >= 0)
	{
		if ((unsigned char)s[index] == (unsigned char)c)
			return ((char *)&s[index]);
		index--;
	}
	return (NULL);
}
/*#include <stdio.h>

int	main(void)
{
	char	s[] = "ABCD";

	printf("%s ", ft_strrchr(s, 'C'));
	return (0);
}*/

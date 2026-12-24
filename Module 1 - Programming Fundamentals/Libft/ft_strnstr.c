/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:27:08 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/13 18:16:56 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t size)
{
	size_t	index_bi;
	size_t	index_li;

	index_bi = 0;
	index_li = 0;
	if (little[0] == '\0')
		return ((char *) big);
	while (index_bi < size && big[index_bi])
	{
		index_li = 0;
		while ((little[index_li])
			&& (little[index_li] == big[index_bi + index_li])
			&& (index_bi + index_li < size))
		{
			index_li++;
		}
		if (little[index_li] == '\0')
			return ((char *)&big[index_bi]);
		index_bi++;
	}
	return (NULL);
}
/*#include <stdio.h>
int main(void)
{
	char big[] = "Bonjour";
	char little[] = "Bon";

	printf("%s ", ft_strnstr(big, little, 3));
	return (0);
}*/
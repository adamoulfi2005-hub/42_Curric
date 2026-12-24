/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 14:23:12 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/20 12:47:01 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*strjoin;
	size_t	index_j;

	if (!s1 || !s2)
		return (NULL);
	strjoin = malloc (sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!strjoin)
		return (NULL);
	index_j = 0;
	size_t (index_1) = 0;
	while (s1[index_1])
		strjoin[index_j++] = s1[index_1++];
	size_t (index_2) = 0;
	while (s2[index_2])
		strjoin[index_j++] = s2[index_2++];
	strjoin[index_j] = '\0';
	return (strjoin);
}
/*#include <stdio.h>
int main(int argc, char **argv)
{
	if (argc == 3)
		printf("%s ", ft_strjoin(argv[1], argv[2]));
	return (0);
}*/
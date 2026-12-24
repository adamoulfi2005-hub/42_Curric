/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:34:50 by aoulfi            #+#    #+#             */
/*   Updated: 2026/12/23 15:59:02 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *str)
{
	size_t (count) = 0;
	if (!str)
		return (count);
	while (str[count])
		count++;
	return (count);
}

char	*ft_strchr(const char *str, int cible)
{
	if (!str)
		return (NULL);
	size_t (index) = 0;
	while (str[index])
	{
		if ((unsigned char)str[index] == (unsigned char)cible)
			return ((char *)&str[index]);
		index++;
	}
	if ((unsigned char)str[index] == (unsigned char)cible)
		return ((char *)&str[index]);
	return (NULL);
}

char	*ft_strjoin(char *goku, char *vegeta)
{
	char	*gogeta;

	if (!vegeta)
		return (NULL);
	gogeta = malloc(sizeof(char) * (ft_strlen(goku) + ft_strlen(vegeta) + 1));
	if (!gogeta)
		return (free(goku), NULL);
	size_t (index_prefusion) = 0;
	size_t (index_postfusion) = 0;
	if (goku)
	{
		while (goku[index_prefusion])
			gogeta[index_postfusion++] = goku[index_prefusion++];
	}
	index_prefusion = 0;
	while (vegeta[index_prefusion])
		gogeta[index_postfusion++] = vegeta[index_prefusion++];
	gogeta[index_postfusion] = '\0';
	free (goku);
	return (gogeta);
}

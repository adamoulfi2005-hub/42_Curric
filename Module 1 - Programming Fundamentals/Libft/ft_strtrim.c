/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 14:46:40 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/20 11:03:20 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	ft_bool(char c, char const *set)
{
	int (index) = 0;
	while (set[index])
	{
		if (c == set[index])
			return (1);
		index++;
	}
	return (0);
}

static int	ft_count_str(char const *str, char const *set)
{
	int	count;

	count = 0;
	int (start) = 0;
	while ((str[start]) && ft_bool(str[start], set) == 1)
		start++;
	int (end) = ft_strlen(str) - 1;
	while ((end >= start) && ft_bool(str[end], set) == 1)
		end--;
	while (start <= end)
	{
		start++;
		count++;
	}
	return (count);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*strtrim;

	strtrim = malloc (sizeof(char) * (ft_count_str(s1, set) + 1));
	if (!strtrim)
		return (NULL);
	int (start) = 0;
	while ((s1[start]) && ft_bool(s1[start], set) == 1)
		start++;
	int (end) = ft_strlen(s1) - 1;
	while ((end >= start) && ft_bool(s1[end], set) == 1)
		end--;
	int (index) = 0;
	while (start <= end)
		strtrim[index++] = s1[start++];
	strtrim[index] = '\0';
	return (strtrim);
}
/*#include <stdio.h>

int main(int argc, char **argv)
{
	for (int index = 1; index < argc; index++)
		printf("%s ", ft_strtrim(argv[index]," -"));
	return (0);
}*/
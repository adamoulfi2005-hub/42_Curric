/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 09:50:14 by aoulfi            #+#    #+#             */
/*   Updated: 2026/12/06 11:41:48 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	ft_isep(char c, char delim)
{
	return (c == delim);
}

static int	ft_count_word(char const *s, char delim)
{
	int		count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		if (!ft_isep(s[i], delim)
			&& (ft_isep(s[i + 1], delim) || s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static char	*ft_copy_word(char const *s, size_t start, size_t end)
{
	char	*word;
	size_t	i;

	word = malloc(sizeof(char) * (end - start + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (start < end)
		word[i++] = s[start++];
	word[i] = '\0';
	return (word);
}

static char	**ft_fill_tab(char **tab, char const *s, char c)
{
	size_t	start;
	int		num;

	size_t (i) = 0;
	num = 0;
	while (s[i])
	{
		if (!ft_isep(s[i], c))
		{
			start = i;
			while (s[i] && !ft_isep(s[i], c))
				i++;
			tab[num] = ft_copy_word(s, start, i);
			if (!tab[num++])
			{
				while (num > 1)
					free(tab[--num - 1]);
				return (free(tab), NULL);
			}
		}
		else
			i++;
	}
	tab[num] = NULL;
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;

	if (!s)
		return (NULL);
	tab = malloc(sizeof(char *) * (ft_count_word(s, c) + 1));
	if (!tab)
		return (NULL);
	return (ft_fill_tab(tab, s, c));
}

/*#include <stdio.h>

int	main(int argc, char **argv)
{
	char	**tab;

	for (int (index) = 1; index < argc; index++)
	{
		tab = ft_split(argv[index], '-');
		int (index)= 0;
		while (tab[index])
			printf("%s \n", tab[index++]);
	}
	return (0);
}*/
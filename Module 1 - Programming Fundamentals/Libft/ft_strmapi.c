/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:37:17 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/18 15:24:29 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:37:17 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/09 10:59:36 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

/*
char	ft_a(unsigned int a, char c)
{
	if (a % 2 == 0)
		return (c = ft_toupper(c));
	else
		return (c);
}*/

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*alt_s;

	alt_s = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!alt_s)
		return (NULL);
	size_t (ind_alts) = 0;
	unsigned int (index) = 0;
	while (s[index])
	{
		alt_s[ind_alts] = f(index, s[index]);
		index++;
		ind_alts++;
	}
	alt_s[ind_alts] = '\0';
	return (alt_s);
}
/*#include <stdio.h>

int	main(int argc, char **argv)
{
	for (int index = 1; index < argc; index++)
		printf("%s \n", ft_strmapi(argv[index], ft_a));
	return (0);
}*/
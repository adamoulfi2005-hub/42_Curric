/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:07:17 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/20 11:02:23 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*static void	ft_a(unsigned int index, char *cara)
{
	if (index % 2 == 0)
		*cara = 'a';
}*/

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	if (!s || !f)
		return ;
	unsigned int (index) = 0;
	while (s[index])
	{
		f(index, &s[index]);
		index++;
	}
}

/*#include <stdio.h>

int	main(int argc, char **argv)
{
	for (int index = 1; index < argc; index++)
	{
		ft_striteri(argv[index], ft_a);
		printf("%s \n", argv[index]);
	}
	return (0);
}*/
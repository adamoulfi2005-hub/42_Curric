/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:08:02 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/20 11:00:35 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static void	ft_reverse(char	*s, size_t ending)
{
	char	swap;

	size_t (start) = 0;
	size_t (end) = ending;
	if (s[start] == '-')
		start++;
	while (end > start)
	{
		swap = s[start];
		s[start] = s[end];
		s[end] = swap;
		end--;
		start++;
	}
}

static int	ft_size_num(long n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		count++;
		n *= -1;
	}
	if (n == 0)
		return (1);
	while (n > 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*numb;

	long (number) = n;
	numb = malloc(sizeof(char) * (ft_size_num(number) + 1));
	if (!numb)
		return (NULL);
	size_t (index) = 0;
	if (number == 0)
		numb[index++] = '0';
	if (number < 0)
	{
		numb[index++] = '-';
		number *= -1;
	}
	while (number > 0)
	{
		numb[index] = number % 10 + '0';
		number /= 10;
		index++;
	}
	ft_reverse(numb, index - 1);
	numb[index] = '\0';
	return (numb);
}

/*#include <stdio.h>

int	main(void)
{
	printf("%s \n", ft_itoa(0));
	return (0);
}*/
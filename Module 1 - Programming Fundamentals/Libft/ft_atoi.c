/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:56:29 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/13 18:20:09 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	res;

	res = 0;
	sign = 1;
	int (index) = 0;
	while ((nptr[index] >= 9 && nptr[index] <= 13) || nptr[index] == 32)
		index++;
	if (nptr[index] == '-' || nptr[index] == '+')
	{
		if (nptr[index] == '-')
		{
			sign *= -1;
			index++;
		}
		else
			index++;
	}
	while ((nptr[index] >= '0' && nptr[index] <= '9'))
	{
		res = res * 10 + (nptr[index] - '0');
		index++;
	}
	return (res * sign);
}
/*#include <stdio.h>

int main (void)
{
	printf("%d ", ft_atoi("--4545"));
	return (0);
}*/
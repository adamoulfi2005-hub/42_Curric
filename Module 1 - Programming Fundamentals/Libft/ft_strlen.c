/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:53:30 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/06 13:51:11 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t (count) = 0;
	while (str[count])
		count++;
	return (count);
}
/*#include <stdio.h>
int main(void)
{
	char s[]="abc";
	printf("%ld ", ft_strlen(s));
	return (0);
}*/
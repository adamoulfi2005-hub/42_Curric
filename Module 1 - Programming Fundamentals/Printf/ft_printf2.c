/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:36:53 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/19 17:50:25 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_decim(int num, int count)
{
	char	c;

	if (num == -2147483648)
	{
		write(1, "-2147483648", 11);
		count += 11;
		return (count);
	}
	if (num < 0)
	{
		write(1, "-", 1);
		count++;
		num *= -1;
	}
	if (num >= 10)
		count = ft_print_decim(num / 10, count);
	c = num % 10 + '0';
	write(1, &c, 1);
	count++;
	return (count);
}

int	ft_print_str(char *str, int count)
{
	if (!str)
	{
		write(1, "(null)", 6);
		count += 6;
		return (count);
	}
	size_t (index) = 0;
	while (str[index])
	{
		write(1, &str[index++], 1);
		count++;
	}
	return (count);
}

int	ft_print_char(int char_int, int count)
{
	char	chara_conv;

	chara_conv = char_int;
	write(1, &chara_conv, 1);
	count++;
	return (count);
}

int	ft_print_hexadecim(unsigned long num, int count, int carte_idendite)
{
	char	*hexa;
	char	*hexa_maj;

	hexa = "0123456789abcdef";
	hexa_maj = "0123456789ABCDEF";
	if (carte_idendite == 7)
	{
		if (num >= 16)
			count = ft_print_hexadecim(num / 16, count, carte_idendite);
		write(1, &hexa[num % 16], 1);
		count++;
	}
	if (carte_idendite == 8)
	{
		if (num >= 16)
			count = ft_print_hexadecim(num / 16, count, carte_idendite);
		write(1, &hexa_maj[num % 16], 1);
		count++;
	}
	return (count);
}

int	ft_print_unsi_decim(unsigned long num, int count)
{
	char	c;

	if (num >= 10)
		count = ft_print_unsi_decim(num / 10, count);
	c = num % 10 + '0';
	write(1, &c, 1);
	count++;
	return (count);
}

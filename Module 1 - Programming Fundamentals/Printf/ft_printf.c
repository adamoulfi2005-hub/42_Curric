/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:22:58 by aoulfi            #+#    #+#             */
/*   Updated: 2026/12/20 14:22:04 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_pointer(void *p, int count)
{
	unsigned long	buff;

	buff = (unsigned long)p;
	if (!p || buff == 0)
	{
		write(1, "(nil)", 5);
		count += 5;
		return (count);
	}
	write(1, "0x", 2);
	count += 2;
	count = ft_print_hexadecim(buff, count, 7);
	return (count);
}

int	ft_alerte_conv(char perc, char param)
{
	if (perc == '%' && param == 'd')
		return (1);
	if (perc == '%' && param == 'i')
		return (2);
	if (perc == '%' && param == 'u')
		return (3);
	if (perc == '%' && param == 's')
		return (4);
	if (perc == '%' && param == 'c')
		return (5);
	if (perc == '%' && param == '%')
		return (6);
	if (perc == '%' && param == 'x')
		return (7);
	if (perc == '%' && param == 'X')
		return (8);
	if (perc == '%' && param == 'p')
		return (9);
	return (0);
}

int	ft_conversion(int num, int count, va_list args)
{
	if (num == 1 || num == 2)
		return (ft_print_decim(va_arg(args, int), count));
	if (num == 3)
		return (ft_print_unsi_decim(va_arg(args, unsigned int), count));
	if (num == 4)
		return (ft_print_str(va_arg(args, char *), count));
	if (num == 5)
		return (ft_print_char(va_arg(args, int), count));
	if (num == 6)
	{
		write(1, "%", 1);
		count++;
		return (count);
	}
	if (num == 7 || num == 8)
		return (ft_print_hexadecim(va_arg(args, unsigned int), count, num));
	if (num == 9)
		return (ft_print_pointer(va_arg(args, void *), count));
	return (count);
}

int	ft_printf(const	char *Demande, ...)
{
	va_list	args;

	va_start(args, Demande);
	int (count) = 0;
	size_t (index) = 0;
	while (Demande[index])
	{
		if (ft_alerte_conv(Demande[index], Demande[index + 1]) == 0)
		{
			write(1, &Demande[index++], 1);
			count++;
		}
		else if (ft_alerte_conv(Demande[index], Demande[index + 1]) != 0)
		{
			count = ft_conversion(ft_alerte_conv(Demande[index],
						Demande[index + 1]), count, args);
			index += 2;
		}
	}
	va_end(args);
	return (count);
}

/*#include <stdio.h>

int	main(void)
{
	char	Demande[] = "J'ai %d ans %d et mois. %s%c. 
	J'ai 67%%. %x et %X. J'ai eu %u/20 !!!. Ton adresse IP : %p";
	int		age = 1000;
	int		mois = 3;
	char	str[] = "GO JOHNNY GO !! GO GO!!";
	char	chara = '!';

	printf("\nLength : %d characters\n", 
		ft_printf(Demande, age, mois, str, chara, 12, 12, 20, 0));
	return (0);
}*/
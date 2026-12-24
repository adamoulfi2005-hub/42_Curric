/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:29:20 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/19 17:50:24 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

//Fonction qui print
int	ft_printf(const	char *Demande, ...);

//Fonctions qui permet de convertir nos %cuid...
int	ft_print_decim(int num, int count);
int	ft_print_str(char *str, int count);
int	ft_print_char(int char_int, int count);
int	ft_print_hexadecim(unsigned long num, int count, int carte_idendite);
int	ft_print_unsi_decim(unsigned long num, int count);
int	ft_print_pointer(void *p, int count);

//Fonctions qui permet de detecter les %cuid...
int	ft_alerte_conv(char perc, char param);
int	ft_conversion(int num, int count, va_list args);

#endif
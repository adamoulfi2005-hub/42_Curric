/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:34:47 by aoulfi            #+#    #+#             */
/*   Updated: 2026/12/23 15:59:03 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <stdlib.h>
# include <unistd.h>

char	*get_next_line(int fd);
char	*get_clean_stock(char *stock);
char	*get_read_line(char *stock);
char	*get_stock_line(int fd, char *stock);

// Fonctions utilitaires
size_t	ft_strlen(char *str);
char	*ft_strchr(const char *str, int cible);
char	*ft_strjoin(char *goku, char *vegeta);

#endif
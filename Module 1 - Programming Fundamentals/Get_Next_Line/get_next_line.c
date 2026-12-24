/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:34:10 by aoulfi            #+#    #+#             */
/*   Updated: 2026/12/23 15:58:59 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_stock_line(int fd, char *stock)
{
	char	*buffer;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	ssize_t (byte_number) = 1;
	while (!ft_strchr(stock, '\n') && byte_number > 0)
	{
		byte_number = read(fd, buffer, BUFFER_SIZE);
		if (byte_number == -1)
		{
			free (stock);
			free (buffer);
			return (NULL);
		}
		buffer[byte_number] = '\0';
		stock = ft_strjoin(stock, buffer);
		if (!stock)
			return (free(buffer), NULL);
	}
	free (buffer);
	return (stock);
}

char	*get_read_line(char *stock)
{
	char	*line;

	if (!stock || !stock[0])
		return (NULL);
	size_t (index_malloc) = 0;
	while (stock[index_malloc] && stock[index_malloc] != '\n')
		index_malloc++;
	line = malloc(sizeof(char) * (index_malloc + 2));
	if (!line)
		return (NULL);
	size_t (index_line) = 0;
	while (index_line < index_malloc)
	{
		line[index_line] = stock[index_line];
		index_line++;
	}
	if (stock[index_line] == '\n')
		line[index_line++] = '\n';
	line[index_line] = '\0';
	return (line);
}

char	*get_clean_stock(char *stock)
{
	char	*clean_stock;

	if (!stock)
		return (NULL);
	size_t (index) = 0;
	while (stock[index] && stock[index] != '\n')
		index++;
	if (!stock[index])
		return (free(stock), NULL);
	clean_stock = malloc (sizeof(char) * (ft_strlen(stock) - index + 1));
	if (!clean_stock)
		return (NULL);
	index++;
	size_t (index_CS) = 0;
	while (stock[index])
		clean_stock[index_CS++] = stock[index++];
	clean_stock[index_CS] = '\0';
	free (stock);
	return (clean_stock);
}

char	*get_next_line(int fd)
{
	static char	*stock;
	char		*final_product;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stock = get_stock_line(fd, stock);
	if (!stock)
		return (NULL);
	final_product = get_read_line(stock);
	if (!final_product)
	{
		free (stock);
		stock = NULL;
		return (NULL);
	}
	if (ft_strchr(stock, '\n'))
	{
		stock = get_clean_stock(stock);
		if (!stock)
			return (free(final_product), NULL);
	}
	else
		stock = get_clean_stock(stock);
	return (final_product);
}
/*
#include <fcntl.h>
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("test.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}*/
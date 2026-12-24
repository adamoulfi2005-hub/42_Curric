/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:25:01 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/11 11:59:34 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*head;

	head = malloc(sizeof(t_list));
	if (!head)
		return (NULL);
	head->content = content;
	head->next = NULL;
	return (head);
}
/*#include <stdio.h>

int main(void)
{
	t_list	*head;
	t_list	*tmp;

	tmp = ft_lstnew("Hello");
	head = tmp;
	tmp = ft_lstnew("World");
	head->next = tmp;

	tmp = head;
	while (tmp)
	{
		printf("%s ", (char *) tmp->content);
		tmp = tmp->next;
	}
}*/
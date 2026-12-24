/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:54:23 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/11 16:14:25 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*index;
	t_list	*tmp;

	if (!lst || !del)
		return ;
	index = *lst;
	while (index)
	{
		del(index->content);
		tmp = index->next;
		free(index);
		index = tmp;
	}
	*lst = NULL;
}
/*
void	ft_del(void	*content)
{
	free(content);
}

t_list	*ft_lstnew(void *content)
{
	t_list	*res;

	res = malloc(sizeof(t_list));
	if (!res)
		return (NULL);
	res->content = content;
	res->next = NULL;
	return (res);
}
#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*tmp;

	tmp = ft_lstnew(ft_strdup("Hello"));
	head = tmp;
	tmp->next = ft_lstnew(ft_strdup("World"));
	tmp = tmp->next;
	tmp->next = ft_lstnew(ft_strdup("ZAWARUDO"));

	ft_lstclear(&head->next, ft_del);

	tmp = head;
	while (tmp)
	{
		printf("%s ", (char *) tmp->content);
		tmp = tmp->next;
	}
	return (0);
}*/
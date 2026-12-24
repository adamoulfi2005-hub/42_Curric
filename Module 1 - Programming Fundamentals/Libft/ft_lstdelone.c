/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 13:23:15 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/13 16:13:33 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free (lst);
}
/*
void	ft_del(void *content)
{
	free (content);
}

t_list	*ft_lstnew(void	*content)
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
	head = tmp;						// Ici Head et Tmp sont au wagon 0.
	tmp->next = ft_lstnew(ft_strdup("World"));	// on accroche le wagon 0 et 1.
	tmp = tmp->next;				// tmp saute sur le wagon 1;
	tmp->next = ft_lstnew(ft_strdup("ZAWARUDO"));	
	// on accroche le wagon 1 et 2.

	tmp = head->next;
	head->next = tmp->next;
	ft_lstdelone(tmp, ft_del);
	tmp = head;
	while (tmp)
	{
		printf("%s ", (char *) tmp->content);
		tmp = tmp->next;
	}
	return (0);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:36:52 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/13 16:06:16 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*res;
	t_list	*head;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	head = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		res = ft_lstnew(new_content);
		if (!res)
		{
			del(new_content);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, res);
		lst = lst->next;
	}
	return (head);
}
/* void	ft_del(void *content)
{
	free (content);
}

void	*ft_ora(void *content)
{
	content = ft_strdup("ORA");
	return (content);
}

#include <stdio.h>

int	main(void)
{
		t_list	*head;
	t_list	*tmp;
	t_list	n1, n2, n3;
	t_list	*new_list;

	char	hello[] = "MUDA";
	char	world[] = "MUDA";
	char	dio[] = "MUDA";

	n1.content = hello;
	n2.content = world;
	n3.content = dio;

	head = &n1;
	n1.next = &n2;
	n2.next = &n3;
	n3.next = NULL;

	new_list = ft_lstmap(head, ft_ora, ft_del);
	tmp = head;
	while (tmp)
	{
		printf("%s ", (char *) tmp->content);
		tmp = tmp->next;
	}
	printf("\n");
	tmp = new_list;
	while (tmp)
	{
		printf("%s ", (char *) tmp->content);
		tmp = tmp->next;
	}
	printf("\n");
	ft_lstclear(&new_list, ft_del);
	return (0);
} */
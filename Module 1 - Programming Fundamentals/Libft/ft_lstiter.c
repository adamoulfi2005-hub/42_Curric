/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:14:43 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/11 16:36:23 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
void	ft_ora(void *content)
{
	((char *) content)[0] = 'O';
	((char *) content)[1] = 'R';
	((char *) content)[2] = 'A';
	((char *) content)[3] = '\0';
}

#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*tmp;
	t_list	n1, n2, n3;
	char	hello[] = "Hello";
	char	world[] = "World";
	char	dio[] = "ZAWARUDO";

	n1.content = hello;
	n2.content = world;
	n3.content = dio;

	head = &n1;
	n1.next = &n2;
	n2.next = &n3;
	n3.next = NULL;
	ft_lstiter(head, ft_ora);

	tmp = head;
	while (tmp)
	{
		printf("%s ", (char *)tmp->content);
		tmp = tmp->next;
	}
	return (0);
}*/

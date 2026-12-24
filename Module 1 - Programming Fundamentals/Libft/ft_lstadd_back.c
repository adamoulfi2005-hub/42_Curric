/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 13:02:12 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/11 13:22:39 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*tmp;

	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	if (!lst || !new)
		return ;
	tmp = *lst;
	while (tmp)
	{
		if (tmp->next == NULL)
		{
			tmp->next = new;
			return ;
		}
		tmp = tmp->next;
	}
}

/*#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*new;
	t_list	*index;
	t_list	n1, n2, n3, n4;

	n1.content = "Hello";
	n2.content = "World";
	n3.content = "ZAWARUDO";
	n4.content = "STAR PLATINUM";
	new = &n4;

	head = &n1;
	n1.next = &n2;
	n2.next = &n3;
	n3.next = NULL;
	ft_lstadd_back(&head, new);

	index = head;
	while (index)
	{
		printf("%s ", (char *) index->content);
		index = index->next;
	}
	return (0);
}*/

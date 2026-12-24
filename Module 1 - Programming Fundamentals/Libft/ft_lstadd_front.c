/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 11:59:53 by aoulfi            #+#    #+#             */
/*   Updated: 2026/12/06 11:40:44 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*#include <stdio.h>

int	main(void)
{
	t_list	n1, n2, n3;
	t_list	*head;
	t_list	*new;
	t_list	*index;

	n1.content = "Hello";
	n2.content = "World";
	n3.content = "ZAWARUDO";
	new = &n3;

	head = &n1;
	n1.next = &n2;
	n2.next = NULL;
	ft_lstadd_front(&head, new);

	index = head;
	while (index)
	{
		printf("%s ", (char *) index->content);
		index = index->next;
	}
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulfi <aoulfi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:51:26 by aoulfi            #+#    #+#             */
/*   Updated: 2026/11/11 13:01:48 by aoulfi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	while (lst)
	{
		if (lst->next == NULL)
			return (lst);
		lst = lst->next;
	}
	return (NULL);
}

/*#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	n1, n2, n3;

	n1.content = "Hello";
	n2.content = "World";
	n3.content = "ZAWARUDO";

	head = &n1;
	n1.next = &n2;
	n2.next = &n3;
	n3.next = NULL;
	printf("%s ", (char *) ft_lstlast(head)->content);
	return (0);
}*/

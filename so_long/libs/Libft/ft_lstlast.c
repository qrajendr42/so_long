/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 20:02:31 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 20:07:05 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	while (lst)
	{
		if (!lst->next)
			return (lst);
		lst = lst->next;
	}
	return (lst);
}
/*
#include <stdio.h>

int main()
{
	t_list *node1 = ft_lstnew("Node 1");
	t_list *node2 = ft_lstnew("Node 2");
	t_list *node3 = ft_lstnew("Node 3");

	node1->next = node2;
	node2->next = node3;

	t_list *last_node = ft_lstlast(node1);

	if (last_node)
		printf("Last node content: %s\n", (char *)last_node->content);
	
	free(node1);
	free(node2);
	free(node3);

	return (0);
}*/

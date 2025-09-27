/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 20:39:29 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 21:53:14 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
#include <stdio.h>

// Function to apply to each node content
void	print_content(void *content)
{
	printf("Node content: %s\n", (char *)content);
}

int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;

	// Create nodes with simple stack-allocated strings as content
	node1 = ft_lstnew("Node 1");
	node2 = ft_lstnew("Node 2");
	node3 = ft_lstnew("Node 3");

	// Link nodes together
	head = node1;
	ft_lstadd_back(&head, node2);
	ft_lstadd_back(&head, node3);

	// Test ft_lstiter to print contents
	ft_lstiter(head, print_content);

	// Free allocated memory
	ft_lstclear(&head, NULL);

	return (0);
}*/

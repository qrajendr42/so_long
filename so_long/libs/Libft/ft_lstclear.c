/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 20:33:41 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/21 17:42:36 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (lst == NULL || del == NULL)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		free(*lst);
		*lst = tmp;
	}
	*lst = NULL;
}
/*
#include <stdio.h>

// Function to free content (e.g., if content was dynamically allocated)
void	del_content(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;

	// Allocate memory for content for demonstration purposes
	char	*content1 = strdup("Node 1");
	char	*content2 = strdup("Node 2");
	char	*content3 = strdup("Node 3");

	// Create nodes
	node1 = ft_lstnew(content1);
	node2 = ft_lstnew(content2);
	node3 = ft_lstnew(content3);

	// Link nodes together
	head = node1;
	ft_lstadd_back(&head, node2);
	ft_lstadd_back(&head, node3);

	// Print list before clearing
	t_list *temp = head;
	while (temp)
	{
		printf("Node content: %s\n", (char *)temp->content);
		temp = temp->next;
	}

	// Clear the list
	ft_lstclear(&head, del_content);

	// Confirm list is cleared
	if (head == NULL)
		printf("List cleared and head set to NULL.\n");
	else
		printf("List not cleared properly.\n");

	return (0);
}*/

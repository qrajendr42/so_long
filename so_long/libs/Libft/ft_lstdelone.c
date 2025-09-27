/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 20:27:05 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/21 17:36:04 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst)
		return ;
	if (del)
		del (lst->content);
}
/*
#include <stdio.h>

// Sample delete function for freeing string content
void del_content(void *content)
{
	free(content);
}

int main()
{
	// Create a node with dynamically allocated content
	t_list *node = ft_lstnew(ft_strdup("Node to delete"));

	// Check initial content
	if (node && node->content)
		printf("Before deletion: %s\n", (char *)node->content);

	// Delete the node
	ft_lstdelone(node, del_content);

	// The node and its content are now freed; no further checks needed

	// Expected output:
	// Before deletion: Node to delete

	return 0;
}*/

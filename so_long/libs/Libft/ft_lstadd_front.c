/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 19:38:28 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/20 19:49:04 by qrajendr         ###   ########.fr       */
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
/*
#include <stdio.h>

int main()
{
    t_list *node1 = ft_lstnew("First node");
    t_list *node2 = ft_lstnew("Second node");
    t_list *node3 = ft_lstnew("Third node");

    ft_lstadd_front(&node1, node2);
    ft_lstadd_front(&node2, node3);

    // Print list to verify
    t_list *current = node1;
    while (current != NULL)
    {
        printf("%s\n", (char *)current->content);
        current = current->next;
    }

    // Free memory properly
    current = node1;
    t_list *next_node;
    while (current != NULL)
    {
        next_node = current->next; // Store the next node
        free(current);              // Free the current node
        current = next_node;        // Move to the next node
    }

    return (0);
}*/

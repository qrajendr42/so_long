/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 21:39:10 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/20 20:44:21 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*new_elem;

	if (!lst || !f)
		return (NULL);
	new_elem = ft_lstnew(f(lst->content));
	if (!new_elem)
		return (NULL);
	new_lst = new_elem;
	lst = lst->next;
	while (lst)
	{
		new_elem = ft_lstnew(f(lst->content));
		if (!new_elem)
		{
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_elem);
		lst = lst->next;
	}
	return (new_lst);
}
/*
#include <stdio.h>
#include <ctype.h> // for toupper

void	*transform(void *content)
{
	// Example transformation function: Convert string to uppercase
	char *str;
	int i;

	str = (char *)content;
	i = 0;
	while (str[i] != '\0')
	{
        str[i] = toupper(str[i]);
        i++;
	}
	return (content);
}

void	del_content(void *content)
{
	free(content);  // Free the content of the node
}

int	main(void)
{
	t_list *head;
	t_list *node1;
	t_list *node2;
	t_list *node3;
	t_list *new_list;
	t_list *current;

	node1 = ft_lstnew(strdup("hello"));
	node2 = ft_lstnew(strdup("world"));
	node3 = ft_lstnew(strdup("libft"));

	// Link the nodes together
	head = node1;
	ft_lstadd_back(&head, node2);
	ft_lstadd_back(&head, node3);

	// Apply ft_lstmap to transform the content of each node
	new_list = ft_lstmap(head, transform, del_content);

	// Print the new list's content to verify it's transformed
	current = new_list;
	while (current)
	{str[i] =
		printf("%s\n", (char *)current->content);
	}

	// Free the memory
	ft_lstclear(&head, del_content);
	ft_lstclear(&new_list, del_content);

	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 19:25:53 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/15 05:00:06 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_lstnew make 1 box, put data inside, and say "I have no next box yet!"
*/

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*arr_list;

	arr_list = (t_list *)malloc(sizeof(t_list));
	if (!arr_list)
		return (NULL);
	arr_list->content = content;
	arr_list->next = NULL;
	return (arr_list);
}
/*
#include <stdio.h>

int main()
{
	char *data = "Hello, world!";
	t_list *node = ft_lstnew(data);

	if(node)
	{
		printf("Node content: %s\n", (char *)node->content);
		printf("Node next: %p\n", node->next);
		free(node);
	}
	else
	{
		printf("Memory allocation failed!\n");
	}
	return (0);
}*/

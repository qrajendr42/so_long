/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 20:10:20 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/20 19:49:17 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	if (!lst || !new)
		return ;
	if (!(*lst))
		*lst = new;
	else
	{
		temp = *lst;
		while (temp->next)
			temp = temp->next;
		temp->next = new;
	}
}
/*
#include <stdio.h>

int main()
{
	t_list *head = ft_lstnew("First node");
	t_list *second = ft_lstnew("Second node");
	t_list *third = ft_lstnew("Third node");

	ft_lstadd_back(&head, second);
	ft_lstadd_back(&head, third);

	t_list *temp = head;
	while (head)
	{
		printf("%s\n", (char *)head->content);
		head = head->next;
	}

	free(head);
	free(second);
	free(third);

	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 15:44:25 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/20 21:42:22 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	char	*copy;
	size_t	i;

	i = 0;
	while (s1[i])
		i++;
	copy = (char *)malloc(i + 1);
	if (copy == NULL)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		copy[i] = s1[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}
/*
#include <stdio.h>

int main()
{
	char original[] = "Hello, world!";
	char *dup = ft_strdup(original);

	if (dup != NULL)
	{
		printf("Original: %s\n", original);
		printf("Duplicate: %s\n", dup);
		free(dup);
	}
	else
	{
		printf("Memory allocation failed!\n");
	}
	return (0);
}*/
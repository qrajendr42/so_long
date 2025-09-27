/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 19:36:03 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/09 15:12:59 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;

	p = (const unsigned char *)s;
	while (n--)
	{
		if (*p == (unsigned char)c)
			return ((void *)p);
		p++;
	}
	return (NULL);
}
/*
#include <stdio.h>

int main()
{
	const char data[] = "hello world";
	char *result;

	result = ft_memchr(data, 'o', 11);
	if (result)
		printf("'o' found at: %s\n", result);
	else
		printf("'o' not found\n");
	
	result = ft_memchr(data, 'w', 5);
	if (result)
		printf("'w' found at: %s\n", result);
	else
		printf("'w' not found \n");
	return (0);
}*/

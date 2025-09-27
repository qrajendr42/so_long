/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:16:16 by qrajendr          #+#    #+#             */
/*   Updated: 2025/01/01 23:34:42 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *small, size_t n)
{
	size_t	b;
	size_t	s;

	b = 0;
	if (*small == '\0')
		return ((char *)big);
	if (n == 0)
		return (NULL);
	while (big[b] && b < n)
	{
		s = 0;
		while (small[s] && big[b + s] && (b + s) < n)
		{
			if (big[b + s] != small[s])
				break ;
			s++;
		}
		if (small[s] == '\0')
			return ((char *)(big + b));
		b++;
	}
	return (NULL);
}
/*
#include <stdio.h>

int main()
{
	char big[] = "Honey looking good from her head to her toe";
	char small[] = "head";
	size_t len = 100;

	char *result = ft_strnstr(big, small, len);

	if (result != NULL)
	{
		printf("Found '%s' at position %ld\n", small, result - big);
		printf("'%s'", result);
	}
	else
	{
		printf("'%s' not found within the first %zu characters\n", small, len);
	}
	return 0;
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 16:59:17 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/09 14:27:27 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char	*end;

	end = NULL;
	while (*s)
	{
		if (*s == (char)c)
			end = s;
		s++;
	}
	if (c == '\0')
		return ((char *)s);
	return ((char *)end);
}
/*
#include <stdio.h>

int main()
{
	char str[] = "Hello World!";
	char *result;

	printf("%s\n", ft_strrchr(str, 'o'));
	return 0;
}*/
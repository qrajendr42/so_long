/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 17:25:08 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/07 13:40:11 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		if (s1[i] == '\0')
			return (0);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>

int main()
{
	char str1[] = "Hello";
	char str2[] = "Hella";
	char str3[] = "Henlo";
	char str4[] = "Hullo";
	char str5[] = "Hallu";
	char str6[] = "Heplo";

	printf("%d\n", ft_strncmp(str1, str2, 3));
	printf("%d\n", ft_strncmp(str2, str3, 3));
	printf("%d\n", ft_strncmp(str3, str4, 3));
	printf("%d\n", ft_strncmp(str4, str5, 3));
	printf("%d\n", ft_strncmp(str5, str6, 3));
	printf("%d\n", ft_strncmp(str6, str5, 3));
	printf("%d\n", ft_strncmp(str5, str4, 3));
	printf("%d\n", ft_strncmp(str4, str3, 3));
	printf("%d\n", ft_strncmp(str3, str2, 3));
	printf("%d\n", ft_strncmp(str2, str1, 3));

	return 0;
}*/	

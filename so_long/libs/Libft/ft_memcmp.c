/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 19:04:43 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/19 17:31:17 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	while (n--)
	{
		if (*str1 != *str2)
			return (*str1 - *str2);
		str1++;
		str2++;
	}
	return (0);
}
/*
#include <stdio.h>

int main()
{
	char str1[] = "Hello";
	char str2[] = "Hullo";
        char str3[] = "Heplo";
        char str4[] = "Helwo";
        char str5[] = "Hella";
        char str6[] = "bello";
        char str7[] = "Hello";

	printf("%d\n", ft_memcmp(str1, str2, 2));
        printf("%d\n", ft_memcmp(str2, str3, 3));
        printf("%d\n", ft_memcmp(str3, str4, 4));
        printf("%d\n", ft_memcmp(str4, str5, 5));
        printf("%d\n", ft_memcmp(str5, str6, 6));
	printf("%d\n", ft_memcmp(str6, str7, 7));
	return (0);
}*/

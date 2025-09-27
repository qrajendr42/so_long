/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 12:34:20 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/21 17:29:24 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d;
	size_t	s;
	size_t	i;

	s = 0;
	d = 0;
	i = 0;
	while (src[s])
		s++;
	if (!dst && size == 0)
		return (s);
	while (dst[d] && d < size)
		d++;
	if (size <= d)
		return (s + size);
	while (src[i] && (d + i) < (size - 1))
	{
		dst[d + i] = src[i];
		i++;
	}
	dst[d + i] = '\0';
	return (d + s);
}
/*
#include <stdio.h>

int main()
{
	char dest[99] = "Honey" ;
	char src[] = "thisisten";
	size_t size = 9;
	size_t result;

	result = ft_strlcat(dest, src, size);
	printf("%s\n", dest);
	printf("%zu\n", result);
	return 0;
}*/
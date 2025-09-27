/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 10:45:58 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/15 00:08:08 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	i = 0;
	src_len = 0;
	while (src[src_len] != '\0')
		src_len++;
	if (size == 0)
		return (src_len);
	while (i < size - 1 && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (src_len);
}
/*
#include <stdio.h>

int main()
{
	char src[] = "SayonaraBitch!";
	char dest0[15];
	char dest1[8];
	char dest2[5];
	char dest3[2];
	char dest4[12];
	size_t copied_length;

	copied_length = ft_strlcpy(dest0, src, sizeof(dest0));
	printf("%s\n", dest0);

	copied_length = ft_strlcpy(dest1, src, sizeof(dest1));
	printf("%s\n", dest1);

	copied_length = ft_strlcpy(dest2, src, sizeof(dest2));
	printf("%s\n", dest2);

	copied_length = ft_strlcpy(dest3, src, sizeof(dest3));
	printf("%s\n", dest3);

	printf("%zu\n", ft_strlcpy(dest4, src, sizeof(dest4)));
	return 0;
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 07:25:18 by qrajendr          #+#    #+#             */
/*   Updated: 2025/04/21 19:53:55 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	unsigned char	*d;
	unsigned char	*s;

	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	if (!dest && !src)
		return (NULL);
	if (d == s || len == 0)
		return (dest);
	if (d < s)
	{
		while (len--)
			*d++ = *s++;
	}
	else
	{
		d += len;
		s += len;
		while (len--)
			*(--d) = *(--s);
	}
	return (dest);
}

// #include <stdio.h>
// #include <string.h>

// int main()
// {
// 	char str[50] = "Hello_la_casa";
// 	char str1[50] = "Hello_la_casa";

// 	ft_memmove(str + 4, str, 6);
// 	printf("%s\n", str);

// 	ft_memcpy(str1 + 4, str1, 6);
// 	printf("%s\n", str1);

// 	return 0;
// }

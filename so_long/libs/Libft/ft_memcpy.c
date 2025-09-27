/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 06:02:38 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/24 00:56:36 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (n--)
		*d++ = *s++;
	return (dest);
}
// #include <string.h>
// #include <stdio.h>

// int main()
// { 
// 	char *src = NULL;
// 	char *src2 = NULL;

// 	ft_memcpy(src, src, 10);
// 	memcpy(src2, src2, 10);
// 	// printf("Destination ft: %s\n", src);
// 	printf("Destination ori: %s\n", src2);
// 	return (0);
// }
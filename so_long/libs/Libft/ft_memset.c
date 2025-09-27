/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 14:59:08 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/14 21:49:23 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
fills block of memory with same value
*/
#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)b;
	while (len--)
	{
		*ptr = (unsigned char)c;
		ptr++;
	}
	return (b);
}
/*
#include <stdio.h>

int main()
{
	char buffer[20] = "abcdefghijklmnopq";
	ft_memset(buffer, 'x', 12);
	printf("%s", buffer);
	return 0;
}*/

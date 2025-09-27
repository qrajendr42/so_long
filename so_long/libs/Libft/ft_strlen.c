/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 14:24:26 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/15 00:12:53 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
count the num of char in a str
*/
#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}
/*
#include <stdio.h>

int main()
{
	printf("%zu", ft_strlen("Hello, World!"));
	return 0;
}*/

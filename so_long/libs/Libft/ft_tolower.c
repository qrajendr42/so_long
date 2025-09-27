/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 14:02:06 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/05 14:12:19 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int i)
{
	if (i >= 'A' && i <= 'Z')
		return (i + 32);
	return (i);
}
/*
#include <stdio.h>

int main()
{
	char x = 'a';
	char y = '&';
	char z = 'A';

	printf("%c\n", ft_tolower(x));
	printf("%c\n", ft_tolower(y));
	printf("%c\n", ft_tolower(z));
	return (0);
}*/

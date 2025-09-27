/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 13:27:32 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/05 14:13:17 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int i)
{
	if (i >= 'a' && i <= 'z')
		return (i - 32);
	return (i);
}
/*
#include <stdio.h>

int main()
{
	char x = 'a';
	char y = '&';
	char z = 'A';

	printf("%c\n", ft_toupper(x));
	printf("%c\n", ft_toupper(y));
	printf("%c\n", ft_toupper(z));
	return 0;
}*/

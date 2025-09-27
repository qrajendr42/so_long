/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 11:25:43 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/04 13:52:50 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
	{
		return (1);
	}
	return (0);
}
/*
#include <stdio.h>

int main(void)
{
	char x = 'A';
	char y = '9';
	char z = 'b';

	printf("%d", ft_isalnum(x));
	printf("%d", ft_isalnum(y));
	printf("%d", ft_isalnum(z));
	return 0;
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 10:49:17 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/04 11:12:48 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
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

	printf("%d", ft_isdigit(x));
	printf("%d", ft_isdigit(y));
	printf("%d", ft_isdigit(z));
	return (0);
*/
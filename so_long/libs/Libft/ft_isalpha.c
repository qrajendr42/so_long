/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 10:24:44 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/05 14:18:32 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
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

	printf("%d", ft_isalpha(x));
	printf("%d", ft_isalpha(y));
	printf("%d", ft_isalpha(z));
	return (0);
*/

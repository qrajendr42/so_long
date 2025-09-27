/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 17:44:53 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 18:50:33 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
It’s like a careful messenger: 
it takes a big number, splits it, and 
sends it character-by-character through the fd
*/

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n == -2147483648)
	{
		ft_putchar_fd('-', fd);
		ft_putchar_fd('2', fd);
		n = 147483648;
	}
	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		n = -n;
	}
	if (n / 10 != 0)
		ft_putnbr_fd(n / 10, fd);
	c = '0' + (n % 10);
	ft_putchar_fd(c, fd);
}
/*
int main()
{
	ft_putnbr_fd(123, 1); // Prints: 123
	ft_putnbr_fd(-456, 1); // Prints: -456
	ft_putnbr_fd(-2147483648, 1); // Prints: -2147483648

	return (0);
}*/

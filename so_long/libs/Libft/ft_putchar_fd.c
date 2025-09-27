/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 17:44:11 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 18:54:20 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
0 is input stream
1 is output (screen)[print], 
2 is error output (error messages)[empty].
just put char only
*/

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*
#include <stdio.h>

int main()
{
	ft_putchar_fd('A', 1);
	ft_putchar_fd('B', 2);
	return (0);
}*/

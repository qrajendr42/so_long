/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 17:45:09 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 18:53:50 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
1 is output (screen)[print], 
2 is error output (error messages)[empty].
putting string
*/

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write (fd, s, ft_strlen(s));
}
/*
int main()
{
	ft_putstr_fd("Hello, world!\n", 1);  // Prints to standard output
	ft_putstr_fd("This is a test.\n", 2);  // Prints to standard error
	return (0);
}*/

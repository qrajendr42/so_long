/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 17:44:36 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 18:51:31 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*
putting string followed by a new line
*/

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	write (fd, s, ft_strlen(s));
	write(fd, "\n", 1);
}
/*
#include "<stdio.h>"

int main()
{
	ft_putendl_fd("Hello, World!", 1);
	ft_putendl_fd("This is error message", 2);
	return (0);
}*/

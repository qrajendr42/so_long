/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_string.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 22:49:58 by qrajendr          #+#    #+#             */
/*   Updated: 2024/12/02 20:05:51 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_string(char *str, int *len)
{
	size_t	i;

	if (!str)
	{
		*len += write(1, "(null)", 6);
		return ;
	}
	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i], len);
		i++;
	}
}

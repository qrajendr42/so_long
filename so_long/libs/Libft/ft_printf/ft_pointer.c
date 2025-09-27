/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 22:49:41 by qrajendr          #+#    #+#             */
/*   Updated: 2024/12/07 22:08:38 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_ptr_to_str(size_t ptr, char *str, int *len)
{
	const char	*base;
	int			i;

	base = "0123456789abcdef";
	i = 0;
	if (ptr == 0)
		str[i++] = '0';
	while (ptr != 0)
	{
		str[i++] = base[ptr % 16];
		ptr /= 16;
	}
	while (--i >= 0)
		ft_putchar(str[i], len);
}

void	ft_pointer(size_t ptr, int *len)
{
	char	str[25];

	if (ptr == 0)
	{
		write(1, "(nil)", 5);
		(*len) += 5;
		return ;
	}
	write(1, "0x", 2);
	(*len) += 2;
	ft_ptr_to_str(ptr, str, len);
}

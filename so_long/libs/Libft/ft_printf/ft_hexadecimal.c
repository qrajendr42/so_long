/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexadecimal.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 22:49:14 by qrajendr          #+#    #+#             */
/*   Updated: 2024/12/07 19:56:17 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static const char	*ft_get_base(char format)
{
	if (format == 'X')
		return ("0123456789ABCDEF");
	return ("0123456789abcdef");
}

static void	ft_convert_hex(char *string, unsigned int nbr,
		const char *base, int *len)
{
	int	i;

	i = 0;
	if (nbr == 0)
	{
		ft_putchar('0', len);
		return ;
	}
	while (nbr != 0)
	{
		string[i++] = base[nbr % 16];
		nbr /= 16;
	}
	while (--i >= 0)
	{
		ft_putchar(string[i], len);
	}
}

void	ft_hexadecimal(unsigned int nbr, int *len, char format)
{
	const char	*base;
	char		string[25];

	base = ft_get_base(format);
	ft_convert_hex(string, nbr, base, len);
}

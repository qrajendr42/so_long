/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned_int.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 22:50:04 by qrajendr          #+#    #+#             */
/*   Updated: 2024/12/07 20:09:13 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_unsigned_int(unsigned int nbr, int *len)
{
	char	str[10];
	int		i;

	if (nbr == 0)
	{
		ft_putchar('0', len);
		return ;
	}
	i = 0;
	while (nbr != 0)
	{
		str[i++] = (nbr % 10) + '0';
		nbr /= 10;
	}
	while (--i >= 0)
		ft_putchar(str[i], len);
}

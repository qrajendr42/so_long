/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 19:04:40 by qrajendr          #+#    #+#             */
/*   Updated: 2024/12/07 20:11:03 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdlib.h>

void	ft_putchar(char c, int *len);
void	ft_string(char *str, int *len);
void	ft_number(int nbr, int *len);
void	ft_hexadecimal(unsigned int nbr, int *len, char format);
void	ft_unsigned_int(unsigned int nbr, int *len);
void	ft_pointer(size_t ptr, int *len);
int		ft_printf(const char *format, ...);

#endif
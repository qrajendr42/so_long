/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 08:53:01 by qrajendr          #+#    #+#             */
/*   Updated: 2025/01/11 18:55:58 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_checker(char specifier, va_list *args, int *len)
{
	if (specifier == 's')
		ft_string(va_arg(*args, char *), len);
	else if (specifier == 'd' || specifier == 'i')
		ft_number(va_arg(*args, int), len);
	else if (specifier == 'u')
		ft_unsigned_int(va_arg(*args, unsigned int), len);
	else if (specifier == 'x' || specifier == 'X')
		ft_hexadecimal(va_arg(*args, unsigned int), len, specifier);
	else if (specifier == 'p')
		ft_pointer(va_arg(*args, size_t), len);
	else if (specifier == 'c')
		ft_putchar(va_arg(*args, int), len);
	else if (specifier == '%')
		ft_putchar('%', len);
	else
		*len += write(1, &specifier, 1);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		len;

	va_start(args, format);
	i = 0;
	len = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
				break ;
			ft_checker(format[i], &args, &len);
		}
		else
			ft_putchar(format[i], &len);
		i++;
	}
	va_end(args);
	return (len);
}

/*
#include <stdio.h>

int	main()
{
	int	test = 2025;

	printf("Character %c\n", 'z');
	ft_printf("FT_P: Character %c\n\n", 'z');

	printf("Name: %s\n", "Aisyah");
	ft_printf("FT_P: Name: %s\n\n", "Aisyah");

	printf("Milestone: %d, the %ind one\n", 1, 2);
	ft_printf("FT_P: Milestone: %d, the %ind one\n\n", 1, 2);

	printf("Positive value 8: %u\nNegative value -1: %u\n", 8, -1);
	printf("FT_P: Positive num 8: %u\nFT_P: Negative num -1: %u\n\n", 8, -1);
	
	printf("Pointer for number 2025 is %p\n", &test);
	ft_printf("FT_P: Pointer for number 2025 is %p\n\n", &test);

	printf("Hexadecimal(lower) for number 2025 is %x\n", 2025);
	ft_printf("FT_P: Hexadecimal(lower) for number 2025 is %x\n\n", 2025);
	
	printf("Hexadecimal(upper) for number 2025 is %X\n", 2025);
	ft_printf("FT_P: Hexadecimal(upper) for number 2025 is %X\n\n", 2025);
	
	printf("Our project handle %%cspdiuxX%% only\n");
	ft_printf("FT_P: Our project handle %%cspdiuxX%% only\n");
	
	return (0);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 14:02:47 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/05 14:18:12 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
	{
		return (1);
	}
	return (0);
}
/*
#include <stdio.h>

int main(void)
{
    int test_values[] = {31, 32, 65, 126, 127, 150}; // Some test values
    int i;

    for (i = 0; i < 6; i++)  // Loop through each test value
    {
        if (ft_isprint(test_values[i]))
            printf("Character %d is printable\n", test_values[i]);
        else
            printf("Character %d is not printable\n", test_values[i]);
    }

    return 0;
}*/
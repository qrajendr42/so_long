/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 13:55:00 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/04 13:56:56 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
	{
		return (1);
	}
	return (0);
}
/*
#include <stdio.h>

int main(void)
{
    int test_values[] = {65, 128, 0, -1, 127, 200}; // Some test values
    int i;

    for (i = 0; i < 6; i++)  // Loop through each test value
    {
        if (ft_isascii(test_values[i]))
            printf("Character %d is ASCII\n", test_values[i]);
        else
            printf("Character %d is not ASCII\n", test_values[i]);
    }
	return (0);
}*/
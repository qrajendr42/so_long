/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 17:45:28 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 19:03:38 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_strmapi take string.
Apply function to it.
Then make new string.
*/

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*result;

	if (!s || !f)
		return (NULL);
	result = (char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!result)
		return (NULL);
	i = 0;
	while (s[i])
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}
/*
#include <stdio.h>

static char    ft_example(unsigned int i, char c)
{
    return (c + i);
}

int     main(void)
{
    char    *result1;
    char    *result2;

    result1 = ft_strmapi("hello", ft_example);
    if (result1)
    {
        printf("Result 1: %s\n", result1);
        free(result1);
    }
    else
        printf("Memory allocation failed for result1\n");

    result2 = ft_strmapi("world", ft_example);
    if (result2)
    {
        printf("Result 2: %s\n", result2);
        free(result2);
    }
    else
        printf("Memory allocation failed for result2\n");

    return (0);
}*/
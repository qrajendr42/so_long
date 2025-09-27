/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 18:52:08 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/15 00:50:09 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
trims delimiter on front and back of string(in other words; the string's shell)
*/

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	char	*str;

	i = 0;
	j = ft_strlen(s1);
	if (!s1 || !set)
		return (NULL);
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (j > i && ft_strchr(set, s1[j - 1]))
		j--;
	str = (char *)malloc(sizeof(char) * (j - i + 1));
	if (str)
		ft_strlcpy(str, &s1[i], j - i + 1);
	return (str);
}
/*
#include <stdio.h>

int main()
{
    char *result;

    // Test case 1: Trim spaces
    result = ft_strtrim("  Hello, World!  ", " ");
    printf("Result 1: '%s'\n", result);
    free(result);

    // Test case 2: Trim specific characters (e.g., 'a', 'b', 'c')
    result = ft_strtrim("abcHello, World!cba", "abc");
    printf("Result 2: '%s'\n", result);
    free(result);

    // Test case 3: No characters in set, no trimming
    result = ft_strtrim("Hello, World!", "xyz");
    printf("Result 3: '%s'\n", result);
    free(result);

    // Test case 4: All characters in set, entire string should be trimmed
    result = ft_strtrim("aaaaa", "a");
    printf("Result 4: '%s'\n", result);
    free(result);

    // Test case 5: Empty input string
    result = ft_strtrim("", " ");
    printf("Result 5: '%s'\n", result);
    free(result);

    // Test case 6: Empty set, no trimming
    result = ft_strtrim("Hello, World!", "");
    printf("Result 6: '%s'\n", result);
    free(result);

    return 0;
}*/
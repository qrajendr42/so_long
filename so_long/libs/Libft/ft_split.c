/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 16:56:40 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/24 01:14:46 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
splits the entire string by the delimiter
*/

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
			count++;
		while (*s && *s != c)
			s++;
	}
	return (count);
}

static char	*malloc_word(char const *s, char c)
{
	int		len;
	char	*word;
	int		i;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_array(char **arr)
{
	int	i;

	i = 0;
	while (arr[i] != NULL)
	{
		free(arr[i]);
		i++;
	}
	free (arr);
}

static int	fill_result(char const *s, char c, char **result)
{
	int	i;

	i = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			result[i] = malloc_word(s, c);
			if (!result[i])
			{
				free_array(result);
				return (0);
			}
			i++;
		}
		while (*s && *s != c)
			s++;
	}
	result[i] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		words;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	result = (char **)malloc(sizeof(char *) * (words + 1));
	if (!result)
		return (NULL);
	if (!fill_result(s, c, result))
	{
		free_array(result);
		return (NULL);
	}
	return (result);
}
/*
#include <stdio.h>

int main()
{
    char **result;
    char *str = "  Hello! This is a test string.";
    char delimiter = ' ';  // Split by spaces
    int i = 0;

    // Call ft_split
    result = ft_split(str, delimiter);

    // Print each substring in the result array
    if (result)
    {
        while (result[i] != NULL)
        {
            printf("Substring %d: '%s'\n", i + 1, result[i]);
            free(result[i]);  // Free each allocated substring
            i++;
        }
        free(result);  // Free the result array itself
    }
    else
    {
        printf("Memory allocation failed!\n");
    }

    return 0;
}*/
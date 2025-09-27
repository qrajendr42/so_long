/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 17:11:58 by qrajendr          #+#    #+#             */
/*   Updated: 2024/12/11 17:44:32 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
fusion ha! 2 strings using malloc
*/

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (s1 == NULL || s2 == NULL)
		return (NULL);
	str = (char *)malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2)+1));
	if (str == NULL)
		return (NULL);
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		str[i + j] = s2[j];
		j++;
	}
	str[i + j] = '\0';
	return (str);
}
/*
#include <stdio.h>

int main()
{
	char	*result;

	result = ft_strjoin("Hello, ", "World!");
	printf("Result 1: %s\n", result);
	free(result);

	result = ft_strjoin("", "World!");
	printf("Result 2:%s\n", result);
	free(result);

	result = ft_strjoin("Hello, ", "");
	printf("Result 3: %s\n", result);
	free(result);

	result = ft_strjoin("", "");
	printf("Result 4: '%s'\n", result);
	free(result);

	return 0;
}*/
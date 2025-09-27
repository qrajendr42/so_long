/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 14:01:37 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/23 14:30:13 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Maximum value of size_t is (size_t)-1. On a 64-bit system, this is 2^64 - 1
*/
#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;
	size_t	total_size;

	if (count != 0 && size > (size_t)-1 / count)
		return (NULL);
	total_size = count * size;
	ptr = malloc(total_size);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, total_size);
	return (ptr);
}
/*
#include <stdio.h>

int main()
{
	int	*arr;
	size_t	count;
	size_t	size;
	size_t	i;

	count = 5;
	size = sizeof(int);
	i = 0;
	arr = (int *)ft_calloc(count, size);

	if (!arr)
	{
		printf("Memory allocation failed\n");
		return (1);
	}
	while (i < count)
	{
		printf("arr[%zu] = %d\n", i, arr[i]);
		i++;
	}
	free(arr);
	return (0);
}*/
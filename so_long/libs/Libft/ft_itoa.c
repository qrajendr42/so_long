/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 16:21:55 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 17:42:45 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
takes the number and converts it into a string
*/

#include "libft.h"

static int	ft_numlen(int n)
{
	int	len;

	len = 1;
	if (n < 0)
	{
		len++;
		if (n == -2147483648)
			n = -(n + 1);
	}
	while (n >= 10 || n <= -10)
	{
		n /= 10;
		len++;
	}
	return (len);
}

static void	ft_fillitoa(char *ret, int n, int *len)
{
	char	*digits;

	digits = "0123456789";
	if (n < 0)
	{
		ret[0] = '-';
		n = -n;
	}
	while (n)
	{
		ret[--(*len)] = digits[n % 10];
		n /= 10;
	}
}

char	*ft_itoa(int n)
{
	int		len;
	char	*ret;

	if (n == 0)
	{
		ret = malloc(2);
		if (!ret)
			return (NULL);
		ret[0] = '0';
		ret[1] = '\0';
		return (ret);
	}
	len = ft_numlen(n);
	ret = malloc(sizeof(char) * (len + 1));
	if (!ret)
		return (NULL);
	ret[len] = '\0';
	if (n == -2147483648)
	{
		ret[0] = '-';
		ret[1] = '2';
		n = 147483648;
	}
	ft_fillitoa(ret, n, &len);
	return (ret);
}
/*
#include <stdio.h>

int main(void)
{
    char *str;
    int test_value1 = 123;
    int test_value2 = -456;
    int test_value3 = 0;
    int test_value4 = 789;
    int test_value5 = -2147483648;

    str = ft_itoa(test_value1);
    if (str)
    {
        printf("Integer: %d, String: %s\n", test_value1, str);
        free(str);
    }
    else
        printf("Memory allocation failed for %d\n", test_value1);

    str = ft_itoa(test_value2);
    if (str)
    {
        printf("Integer: %d, String: %s\n", test_value2, str);
        free(str);
    }
    else
        printf("Memory allocation failed for %d\n", test_value2);

    str = ft_itoa(test_value3);
    if (str)
    {
        printf("Integer: %d, String: %s\n", test_value3, str);
        free(str);
    }
    else
        printf("Memory allocation failed for %d\n", test_value3);

    str = ft_itoa(test_value4);
    if (str)
    {
        printf("Integer: %d, String: %s\n", test_value4, str);
        free(str);
    }
    else
        printf("Memory allocation failed for %d\n", test_value4);

    str = ft_itoa(test_value5);
    if (str)
    {
        printf("Integer: %d, String: %s\n", test_value5, str);
        free(str);
    }
    else
        printf("Memory allocation failed for %d\n", test_value5);

    return 0;
}*/
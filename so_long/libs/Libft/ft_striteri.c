/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 17:45:20 by qrajendr          #+#    #+#             */
/*   Updated: 2024/11/13 19:04:37 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_striteri take string. 
For each letter, it +1 to letter's code. 
Then transforms existing string to new one.
*/

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/*
#include <stdio.h>

static void example_function(unsigned int i, char *c)
{
    *c = *c + 1; // Example: increment each character by 1
}

int main()
{
    char str[] = "Hello!";
    
    ft_striteri(str, example_function); // Apply function to each character

    unsigned int i = 0;
    while (str[i])
    {
        printf("Index: %u, Char: %c\n", i, str[i]);
        i++;
    }

    return 0;
}*/

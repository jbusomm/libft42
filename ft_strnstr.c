/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 16:15:42 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/07 13:26:12 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*haystack;

	i = 0;
	j = 0;
	haystack = (char *)big;
	if (*little == '\0')
		return (haystack);
	while (haystack[i] && i < len)
	{
		while (haystack[i + j] == little[j] && haystack[i + j] && i + j < len)
		{
			j++;
			if (little[j] == '\0')
			{
				return (&haystack[i]);
			}
		}
		j = 0;
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	#include <stdio.h>
	char s1[6] = "hello";
	char s2[15] = "abchegaehellooo";

	printf("does this work: %s\n", ft_strnstr(s2, s1, 14));
	printf("edge case 1: %s\n", ft_strnstr("teste", "", 2));
	printf("edge case 2: %s\n", ft_strnstr("", "test da empty string", 
	4294967295));
}
*/

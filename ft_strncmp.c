/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/23 13:41:57 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/07 16:32:43 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*str1;
	unsigned char	*str2;

	i = 0;
	if (n == 0)
		return (0);
	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	while (str1[i] != '\0' && str2[i] != '\0' && i < n - 1)
	{
		if (str1[i] == str2[i])
			i++;
		else
			break ;
	}
	return (str1[i] - str2[i]);
}
/*
int	main(void)
{
	#include <string.h>
	#include <stdio.h>

	printf("My ABC VS ABCDEFG: %d\n", ft_strncmp("ABC", "ABCDEFG", 3));
	printf("My BAC VS ABFG: %d\n", ft_strncmp("BAC", "ABFG", 2));
	printf("My AZZZC VS AZZZC: %d\n", ft_strncmp("AZZZC", "AZZZC", 4));
	printf("My ACEBBOI VS AEARJC: %d\n", ft_strncmp("ACEBBOI", "AEARJC:", 4));
	printf("\n");
	printf("Their ABC VS ABCDEFG: %d\n", strncmp("ABC", "ABCDEFG", 3));
	printf("Their BAC VS ABFG: %d\n", strncmp("BAC", "ABFG", 2));
	printf("Their AZZZC VS AZZZC: %d\n", strncmp("AZZZC", "AZZZC", 4));
	printf("Their ACEBBOI VS AEARJC: %d\n", strncmp("ACEBBOI", "AEARJC:", 4));
	printf("edge case test%d\n", ft_strncmp("test", "", 0));
	printf("edge case test%d\n", ft_strncmp("test", "", 1));
	printf("edge case test%d\n", ft_strncmp("", "test", 1));
}
*/

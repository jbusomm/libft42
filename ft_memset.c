/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/25 12:46:33 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:47:31 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;
	char	*src;

	i = 0;
	src = s;
	while (i < n)
	{
		*src = c;
		src++;
		i++;
	}
	return ((void *)s);
}
/*
int	main(void)
{
	#include <stdio.h>
	#include <string.h>

	int	i;
	char	str[10];
	char	str2[10];
	memset(str, 'A', 10);
	ft_memset(str2, 'A', 10);

	printf("Their memset\n");
	for (i = 0; i < 10; i++)
	{
		printf("%c", str[i]);
	}
	printf("\n");
	printf("My memset\n");
	for (i = 0; i < 10; i++)
	{
		printf("%c", str2[i]);
	}
}
*/

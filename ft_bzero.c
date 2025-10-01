/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/24 13:15:13 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:42:09 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*str;

	str = (char *) s;
	while (n > 0)
	{
		*(str++) = 0;
		n--;
	}
}
/*
int	main(void)
{
	#include <stdio.h>
	#include <strings.h>
	int i;
	char str[10] = "abcdefghij";
	char str2[10] = "abcdefghij";

	ft_bzero(str, 5);
	bzero(str2, 5);
	printf("Mine:\n");
	for (i = 0; i < 10; i++)
	{
		printf("%c", str[i]);
	}
	printf("\n");
	printf("Theirs:\n");
	for (i = 0; i < 10; i++)
	{
		printf("%c", str2[i]);
	}
	printf("\n");
}
*/

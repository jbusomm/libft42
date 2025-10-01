/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 20:17:00 by jbusom-r          #+#    #+#             */
/*   Updated: 2025/03/11 20:50:58 by jbusom           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const	char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		i++;
	}
	return (i);
}
/*
int	main(void)
{
	#include <string.h>
	#include <stdio.h>
	printf("My 'Hello, World' string: %zu\n", ft_strlen("Hello, World"));
	printf("'123456789' string: %zu\n", ft_strlen("123456789"));
	printf("Theirs 'Hello, World' string: %lu\n", strlen("Hello, World"));
	printf("Theirs '123456789' string: %zu\n", strlen("123456789"));
}
*/

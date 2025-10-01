/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/29 17:33:58 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 19:27:35 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*src;
	unsigned char	byte;
	size_t			i;

	src = (unsigned char *)s;
	byte = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (src[i] == byte)
			return (&src[i]);
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	#include <stdio.h>
	const char str[] = "test.point";
	const char ch = '.';
	char *ret;
	ret = ft_memchr(str, ch, ft_strlen(str));
	printf("String after %c is -> %s\n", ch, ret);
}
*/

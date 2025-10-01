/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/26 17:28:12 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:47:56 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*tmp_dest;
	unsigned char	*tmp_src;

	if (dest == NULL && src == NULL)
		return (dest);
	tmp_dest = (unsigned char *)dest;
	tmp_src = (unsigned char *)src;
	while (n > 0)
	{
		*(tmp_dest++) = *(tmp_src++);
		n--;
	}
	return (dest);
}
/*
int main(void)
{
	#include <stdio.h>
	#include <string.h>

	char src[] = "Hello, 42!";
	char dest[20];

	ft_memcpy(dest, src, strlen(src) + 1);

	printf("Source: %s\n", src);
	printf("Destination: %s\n", dest);

	return 0;
} 
*/

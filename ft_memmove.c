/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/05 19:51:57 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 18:00:30 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*s;
	unsigned char		*d;

	if (!dest && !src)
		return (dest);
	if (dest < src)
		return (ft_memcpy(dest, src, n));
	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	while (n--)
		d[n] = s[n];
	return (dest);
}
/*
int main(void)
{
	#include "libft.h"
	#include <stdio.h>
	#include <string.h>

	char src[] = "Hello, 42!";
	char dest[20];

	ft_memmove(dest, src, strlen(src) + 1);
	printf("Test 1 (non-overlapping):\n");
	printf("ft_memmove Destination: %s\n\n", dest);

	char overlap1[] = "Hello, 42!";
	ft_memmove(overlap1 + 2, overlap1, 5);
	printf("Test 2 (overlapping, ft_memmove):\n");
	printf("Overlapping result: %s\n\n", overlap1);

	char overlap2[] = "Hello, 42!";
	memmove(overlap2 + 2, overlap2, 5);
	printf("Test 3 (overlapping, original memmove):\n");
	printf("Overlapping result: %s\n", overlap2);
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/29 19:32:50 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 19:29:27 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*src1;
	unsigned char	*src2;

	i = 0;
	src1 = (unsigned char *)s1;
	src2 = (unsigned char *)s2;
	while (i < n)
	{
		if (src1[i] != src2[i])
			return (src1[i] - src2[i]);
		i++;
	}
	return (0);
}
/*
int	main()
{
	#include <stdio.h>
	#include <string.h>

	char	s1[4] = "Abee";
	char	s2[4] = "Abey";
	int		result = ft_memcmp(s1, s2, 3);
	int		result2 = memcmp(s1, s2, 3);
	printf("Test: %d\n", ft_memcmp("t\200", "t\0", 2));
	printf("Their test: %d\n", memcmp("t\200", "t\0", 2));
	printf("\n");
	printf("Result = %d\n", result);
	printf("Their result = %d\n", result2);
}
*/

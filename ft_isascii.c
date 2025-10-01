/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/26 22:31:39 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:15:20 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	else
		return (0);
}
/*
int	main(void)
{
	#include <stdio.h>
	#include <ctype.h>
	char	A = 'A';
	char	a = 'a';
	int 	Z = 68;
	int		num = 127;
	int		numtwo = -1;
	printf("A returns: %d\n", ft_isascii(A));
	printf("a returns: %d\n", ft_isascii(a));
	printf("num returns: %d\n", ft_isascii(num));
	printf("num2 returns: %d\n", ft_isascii(numtwo));
	printf("Z returns: %d\n", ft_isascii(Z));
	printf("'!' returns: %d\n", ft_isascii(129));
	printf("! returns: %d\n", ft_isascii(127));
	printf("\n");
	printf("og A returns: %d\n", isascii(A));
	printf("og a returns: %d\n", isascii(a));
	printf("og num returns: %d\n", isascii(num));
	printf("og num2 returns: %d\n", isascii(numtwo));
	printf("og Z returns: %d\n", isascii(Z));
	printf("og '!' returns: %d\n", isascii(129));
	printf("og ! returns: %d\n", isascii(127));
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 20:10:57 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:26:47 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (16384);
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
	int 	Z = 31;
	int		num = 126;
	int		numtwo = -1;
	printf("A returns: %d\n", ft_isprint(A));
	printf("a returns: %d\n", ft_isprint(a));
	printf("num returns: %d\n", ft_isprint(num));
	printf("num2 returns: %d\n", ft_isprint(numtwo));
	printf("Z returns: %d\n", ft_isprint(Z));
	printf("\n");
	printf("og A returns: %d\n", isprint(A));
	printf("og a returns: %d\n", isprint(a));
	printf("og num returns: %d\n", isprint(num));
	printf("og num2 returns: %d\n", isprint(numtwo));
	printf("og Z returns: %d\n", isprint(Z));
}
*/

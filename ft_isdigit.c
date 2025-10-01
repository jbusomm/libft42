/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 17:51:39 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:09:46 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (c > 47 && c < 58)
		return (2048);
	else
		return (0);
}
/*
int	main(void)
{
	#include <stdio.h>
	#include <ctype.h>
	int		one = '1';
	int		two = 2;
	int		three = '3';
	char	a = 'a';

	printf("one returns: %d\n", ft_isdigit(one));
	printf("two returns: %d\n", ft_isdigit(two));
	printf("three returns: %d\n", ft_isdigit(three));
	printf("a returns: %d\n", ft_isdigit(a));
	printf("\n");
	printf("OG one returns: %d\n", isdigit(one));
	printf("OG two returns: %d\n", isdigit(two));
	printf("OG three returns: %d\n", isdigit(three));
	printf("OG a returns: %d\n", isdigit(a));
}
*/

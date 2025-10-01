/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 17:59:18 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:12:46 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (8);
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

	printf("one returns: %d\n", ft_isalnum(one));
	printf("two returns: %d\n", ft_isalnum(two));
	printf("three returns: %d\n", ft_isalnum(three));
	printf("a returns: %d\n", ft_isalnum(a));
	printf("\n");
	printf("OG one returns: %d\n", isalnum(one));
	printf("OG two returns: %d\n", isalnum(two));
	printf("OG three returns: %d\n", isalnum(three));
	printf("OG a returns: %d\n", isalnum(a));
}
*/

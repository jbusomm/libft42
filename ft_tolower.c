/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 20:15:16 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/09/23 13:12:06 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		return (c + 32);
	else
		return (c);
}
/*
int	main()
{
	#include <ctype.h>
	#include <stdio.h>
	printf("My upper: %d\n", ft_tolower('A'));
	printf("My upper: %d\n", ft_tolower('R'));
	printf("My upper: %d\n", ft_tolower('z'));
	printf("My upper: %d\n", ft_tolower('Z'));
	printf("Their upper: %d\n", tolower('A'));
	printf("Their upper: %d\n", tolower('R'));
	printf("Their upper: %d\n", tolower('z'));
	printf("Their upper: %d\n", tolower('Z'));
}
*/

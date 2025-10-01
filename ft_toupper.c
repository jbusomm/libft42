/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 20:00:46 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 18:19:34 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
	else
		return (c);
}
/*
int	main()
{
	#include <ctype.h>
	#include <stdio.h>
	printf("My upper: %d\n", ft_toupper('a'));
	printf("My upper: %d\n", ft_toupper('h'));
	printf("My upper: %d\n", ft_toupper('z'));
	printf("My upper: %d\n", ft_toupper('Z'));
	printf("Their upper: %d\n", toupper('a'));
	printf("Their upper: %d\n", toupper('h'));
	printf("Their upper: %d\n", toupper('z'));
	printf("Their upper: %d\n", toupper('Z'));
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 20:18:07 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 17:28:58 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
	{
		return (1);
	}
	return (0);
}
/*
int	main()
{
	#include <stdio.h>
	#include <ctype.h>
	printf("Is 'a' alpha: %d\n", ft_isalpha('a'));
	printf("Is 'O' alpha: %d\n", ft_isalpha('O'));
	printf("Is 'E' alpha: %d\n", ft_isalpha('E'));
	printf("Is 'Z' alpha: %d\n", ft_isalpha('Z'));
	printf("Is '0' alpha: %d\n", ft_isalpha('0'));
	printf("Is '8' alpha: %d\n", ft_isalpha('8'));
	printf("OG Is 'a' alpha: %d\n", isalpha('a'));
	printf("OG Is 'O' alpha: %d\n", isalpha('O'));
	printf("OG Is 'E' alpha: %d\n", isalpha('E'));
	printf("OG Is 'Z' alpha: %d\n", isalpha('Z'));
	printf("OG Is '0' alpha: %d\n", isalpha('0'));
	printf("OG Is '8' alpha: %d\n", isalpha('8'));
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/01 22:44:43 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 19:56:52 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(int c)
{
	if (c == 9 || c == 10 || c == 11 || c == 12 || c == 13 || c == 32)
		return (1);
	return (0);
}

int	ft_atoi(const char *str)
{
	int	result;
	int	sign;
	int	i;

	result = 0;
	sign = 1;
	i = 0;
	while (ft_isspace(str[i]))
		i++;
	if (str[i] == '+' && str[i + 1] != '-')
		i++;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i] && str[i] >= '0' && str[i] <= '9')
	{
		result *= 10;
		result += str[i] - '0';
		i++;
	}
	result *= sign;
	return (result);
}
/*
int	main(void)
{
	#include <stdlib.h>	
	#include <stdio.h>	
	
	printf("Result %s: %d\n","42", ft_atoi("42"));
	printf("Result %s: %d\n","++---++42", ft_atoi("++---++42"));
	printf("Result %s: %d\n","-428", ft_atoi("-428"));
	printf("OG Result %s: %d\n","42", atoi("42"));
	printf("OG Result %s: %d\n","++---++42", atoi("++---++42"));
	printf("OG Result %s: %d\n","-428", atoi("-428"));
	
}
*/

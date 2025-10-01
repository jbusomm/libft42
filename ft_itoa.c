/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 19:08:28 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/15 19:08:29 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*pre_conv(int len)
{
	char	*tmp;

	tmp = malloc((len + 1) * sizeof(char));
	if (!tmp)
		return (NULL);
	tmp[0] = '0';
	return (tmp);
}

static int	int_len(long nbr)
{
	int	count;

	count = 0;
	if (nbr < 0)
	{
		count++;
		nbr = -nbr;
	}
	if (nbr == 0)
		count++;
	while (nbr != 0)
	{
		nbr /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	int		len;
	int		i;
	char	*result;
	long	nbr;

	nbr = n;
	len = int_len(nbr);
	result = pre_conv(len);
	if (!result)
		return (NULL);
	if (nbr < 0)
		nbr = -nbr;
	i = len - 1;
	while (nbr != 0)
	{
		result[i] = ((nbr % 10) + 48);
		nbr = nbr / 10;
		i--;
	}
	if (n < 0)
		result[0] = '-';
	result[len] = 0;
	return (result);
}
/*
int	main()
{
	#include <stdio.h>
	#include <limits.h>
	printf("result -480: %s\n", ft_itoa(-480));
	printf("result 8040: %s\n", ft_itoa(8040));
	printf("result +-8040: %s\n", ft_itoa(+-8040));
	printf("result 80 40: %s\n", ft_itoa(8040));
	printf("result 0: %s\n", ft_itoa(0));
	printf("result -0: %s\n", ft_itoa(-0));
	printf("result INT MIN: %s\n", ft_itoa(INT_MIN));
	printf("result INT MAX: %s\n", ft_itoa(INT_MAX));
}
*/

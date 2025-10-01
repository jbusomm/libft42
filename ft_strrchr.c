/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 20:39:25 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 19:32:32 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			*res;
	char			cc;

	cc = (char) c;
	res = NULL;
	i = 0;
	while (s[i])
	{
		if (s[i] == cc)
			res = (char *)&s[i];
		i++;
	}
	if (s[i] == cc)
		res = (char *)&s[i];
	return (res);
}
/*
int main(void)
{
	#include "libft.h"
	#include <stdio.h>

	const char str[] = "Hello, 42!";
	char c = 'l';
	char *result;

	result = ft_strrchr(str, c);
	if (result)
		printf("'%c' found at position: %ld\n", c, result - str);
	else
		printf("Character '%c' not found.\n", c);

	c = 'z';
	result = ft_strrchr(str, c);
	if (result)
		printf("'%c' found at position: %ld\n", c, result - str);
	else
		printf("'%c' not found.\n", c);

	c = '\0';
	result = ft_strrchr(str, c);
	if (result)
		printf("null found : %ld\n", result - str);
	else
		printf("Null terminator not found.\n");
}
*/

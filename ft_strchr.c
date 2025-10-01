/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/06 20:21:00 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 18:22:43 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned int	i;
	char			cc;

	cc = (char) c;
	i = 0;
	while (s[i])
	{
		if (s[i] == cc)
			return ((char *) &s[i]);
		i++;
	}
	if (s[i] == cc)
		return ((char *) &s[i]);
	return (NULL);
}
/*
int main(void)
{
	#include "libft.h"
	#include <stdio.h>

	const char str[] = "Hello, 42!";
	char c = '4';
	char *result;

	result = ft_strchr(str, c);
	if (result)
		printf("Character '%c' found at position: %ld\n", c, result - str);
	else
		printf("Character '%c' not found.\n", c);

	c = 'z';
	result = ft_strchr(str, c);
	if (result)
		printf("Character '%c' found at position: %ld\n", c, result - str);
	else
		printf("Character '%c' not found.\n", c);

	c = '\0';
	result = ft_strchr(str, c);
	if (result)
		printf("Null terminator found at position: %ld\n", result - str);
	else
		printf("Null terminator not found.\n");
}
*/

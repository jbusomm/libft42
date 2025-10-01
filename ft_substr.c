/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 12:40:18 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 20:23:09 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*str;

	if (!s)
		return (NULL);
	if (start > ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	str = ft_calloc(len + 1, sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	return (str);
}
/*
int	main()
{
	#include <stdio.h>
	char s[22] = "Helloooooooworldoooooo";

	char *result_s = ft_substr(s, 11, 5);
	char *result_s2 = ft_substr("Ciao, come va?", 6, 4);
	printf("result: %s\n", result_s);
	printf("result2: %s\n", result_s2);
	printf("Resulting: %s\n",ft_substr("hola", 0, 1));
	printf("Resulting: %s\n",ft_substr("hola", 3, 2));
}
*/

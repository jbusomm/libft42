/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 22:04:07 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 22:42:20 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_inside(char c, char const *set)
{
	char	*s;

	s = (char *)set;
	while (*s)
	{
		if (c == *s)
			return (1);
		s++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		k;
	char	*result;

	if (!s1)
		return (NULL);
	i = 0;
	k = 0;
	j = ft_strlen(s1);
	while (ft_inside(s1[i], set))
		i++;
	while (ft_inside(s1[j - 1], set) && i < j)
		j--;
	result = malloc(((j - i) + 1) * sizeof(char));
	if (!result)
		return (NULL);
	while (i < j)
	{
		result[k] = s1[i];
		i++;
		k++;
	}
	result[k] = '\0';
	return (result);
}
/*
int	main()
{
	#include <stdio.h>
	char s1[30] = "ababaaaMy name is Janbbaaabba";

	char *result = ft_strtrim(s1, "ab");
	printf("%s\n", result);
}
*/

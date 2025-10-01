/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 13:52:17 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/09 23:38:05 by jbusom-r         ###   ########.fr       */
/*   Updated: 2024/10/09 23:28:39 by jbusom-r         ###   ########.fr       */
/*   Updated: 2024/10/09 17:27:13 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;	
	char			*tmp;

	i = 0;
	tmp = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!tmp)
		return (NULL);
	while (i < ft_strlen(s))
	{
		tmp[i] = (*f)(i, s[i]);
		i++;
	}
	tmp[i] = 0;
	return (tmp);
}
/*
char	transform(unsigned int index, char c) 
{
	if (index % 2 == 0) 
	{
		if (c >= 'a' && c <= 'z')
			return c - 32;
	} 
	else 
	{
		if (c >= 'A' && c <= 'Z') 
			return c + 32;
	}
	return c;
}

int main(void)
{
	#include <stdio.h>
    char *original = "hello world";
    char *modified;

    modified = ft_strmapi(original, transform);

    printf("Original: %s\n", original);
    printf("Modified: %s\n", modified);

    free(modified);
}
*/

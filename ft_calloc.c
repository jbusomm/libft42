/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/01 22:12:02 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/10 22:49:11 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*tmp;
	size_t			i;

	i = 0;
	if (nmemb == 0 || size == 0)
	{
		nmemb = 0;
		size = 0;
	}
	tmp = malloc(nmemb * size);
	if (!tmp)
		return (NULL);
	while (i < nmemb * size)
		tmp[i++] = 0;
	return ((void *)tmp);
}
/*
int	main()
{
	#include <stdio.h>
	int i;
	int n;

	i = 0;
	n = 5 
	char *ptr = ft_calloc(n, -1);
	//char *ptr2 = calloc(n, -1);

	if (!ptr|| !ptr2)
	{
		printf("null situation");
		return (0);
	}	
	
	while (i < n)
	{
		printf("%d\n", ptr[i]);
		i++;
	}
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 21:58:06 by jbusom-r          #+#    #+#             */
/*   Updated: 2024/10/16 20:10:26 by jbusom-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	wordcount_delim(const char *str, char c)
{
	int				wc;
	int				i;
	unsigned char	*s;

	wc = 0;
	i = 0;
	s = (unsigned char *)str;
	if (!*str)
		return (0);
	while (s[i] == c)
		i++;
	while (s[i])
	{
		if (s[i] == c && s[i - 1] != c)
			wc++;
		i++;
	}
	if (s[i - 1] && s[i - 1] != c)
		wc++;
	return (wc);
}

static	void	free_array(char **arr, int words_allocated)
{
	int	i;

	i = 0;
	while (i < words_allocated)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

int	word_malloc(const char *src, char **arr, int wc, char c)
{
	int		word;
	int		counter;

	word = 0;
	counter = 0;
	while (*src && word < wc)
	{
		while (*src == c)
			src++;
		while (*src != c && *src)
		{
			counter++;
			src++;
		}
		arr[word] = malloc(sizeof(char) * (counter + 1));
		if (!arr[word])
			free_array(arr, word);
		counter = 0;
		word++;
	}
	return (1);
}

void	cpy_word_to_array(const char *src, char **arr, int wc, char c)
{
	int		word;
	int		counter;
	char	*s;

	word = 0;
	counter = 0;
	s = (char *) src;
	while (*s && word < wc)
	{
		if (*s == c)
			s++;
		else
		{
			while (*s != c && *s != '\0')
			{
				arr[word][counter] = *s;
				counter++;
				s++;
			}
			arr[word][counter] = '\0';
			word++;
			counter = 0;
		}
	}
}

char	**ft_split(const char *s, char c)
{
	int		wc;
	char	**ptr;

	if (!s)
		return (NULL);
	wc = wordcount_delim(s, c);
	ptr = malloc(sizeof(char *) * (wc + 1));
	if (!ptr)
		return (NULL);
	if (!word_malloc(s, ptr, wc, c))
		return (NULL);
	cpy_word_to_array(s, ptr, wc, c);
	ptr[wc] = NULL;
	return (ptr);
}
/*
int	main()
{
	#include <stdio.h>
	char **result;
	int i;
//	result = ft_split("   lorem   ipsum dolor     
//sit amet, consectetur   adipiscing 
//elit. Sed non risus. Suspendisse   ", ' ');
	result = ft_split("hello!", ' ');
	for (i = 0; result[i] != NULL; i++)
		printf("%s\n", result[i]);
}
*/

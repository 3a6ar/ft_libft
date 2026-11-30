/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:47:20 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:47:21 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_strings(char const *s, char delim)
{
	size_t	count;

	count = 0;
	while (*s)
	{
		while (*s == delim)
			s++;
		if (*s)
			count++;
		while (*s && *s != delim)
			s++;
	}
	return (count);
}

static char	**ft_alloc_array(size_t count)
{
	char	**arr;

	arr = malloc(sizeof(char *) * (count + 1));
	if (!arr)
		return (NULL);
	return (arr);
}

static char	*ft_alloc_string(char const *s, char delim)
{
	size_t	i;
	size_t	len;
	char	*string;

	i = 0;
	len = 0;
	while (s[len] && s[len] != delim)
		len++;
	string = malloc(sizeof(char) * (len + 1));
	if (!string)
		return (NULL);
	while (len > 0)
	{
		string[i] = s[i];
		i++;
		len--;
	}
	string[i] = '\0';
	return (string);
}

static char	**ft_populate(char **arr, char const *s, char delim, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		while (*s && *s == delim)
			s++;
		arr[i] = ft_alloc_string(s, delim);
		if (!arr[i])
		{
			while (i > 0)
			{
				i--;
				free(arr[i]);
			}
			free(arr);
			return (NULL);
		}
		i++;
		while (*s && *s != delim)
			s++;
	}
	arr[i] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	size_t	len;
	char	**arr;

	if (!s)
		return (NULL);
	len = ft_count_strings(s, c);
	arr = ft_alloc_array(len);
	if (arr)
	{
		arr = ft_populate(arr, s, c, len);
		return (arr);
	}
	else
		return (NULL);
}

/* #include <stdio.h>

int    main(void)
{
    const char    *s;
    char    delim;
    char    **split;
	size_t	i;

    s = "";
    delim = 'z';
    split = ft_split(s, delim);
	i = 0;
    while (split[i] != NULL)
    {
        printf("%s\n", split[i]);
        i++;
    }
	while (i > 0)
	{
		i--;
		free(split[i]);
	}
	free(split);
} */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 12:40:27 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/20 12:40:28 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static size_t    ft_count_strings(char const *s, char delim)
{
    size_t    count;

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

static char    **ft_alloc_array(size_t count)
{
    char    **arr;

    arr = malloc(sizeof(char *) * (count + 1));
    if (!arr)
        return (NULL);
    return (arr);
}

static char    *ft_alloc_string(char const *s, char delim)
{
    size_t    i;
    size_t    l;
    char    *string;

    i = 0;
    l = 0;
    while (s[l] && s[l] != delim)
        l++;
    string = malloc(sizeof(char) * (l + 1));
    if (!string)
        return (NULL);
    while (l > 0)
    {
        string[i] = s[i];
        i++;
        l--;
    }
    string[i] = '\0';
    return (string);
}

static char    **ft_populate_array(char **arr, char const *s, char delim, size_t count)
{
    size_t    i;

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

char    **ft_split(char const *s, char c)
{
    size_t    l;
    char    **arr;

    if (!s)
        return (NULL);
    l = ft_count_strings(s, c);
    arr = ft_alloc_array(l);
	if (arr)
	{
		arr = ft_populate_array(arr, s, c, l);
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

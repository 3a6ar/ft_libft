/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:43:07 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/16 19:40:07 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_words(char const *s, char delim)
{
	size_t	count;

	count = 0;
	if (!s)
		return (0);
	while (*s)
	{
		if (*s == delim)
			s++;
		if (*s)
			count++;
		while (*s && *s != delim)
			s++;
	}
	return (count);
}

char	**ft_split(char const *s, char c)
{

}

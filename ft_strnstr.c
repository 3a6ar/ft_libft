/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:44:34 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/03 19:40:12 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <bsd/string.h>
// #include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	const char	*haystack;
	const char	*needle;
	const char	*current;
	size_t		templen;

	if (!*little)
		return ((char *)big);
	haystack = big;
	while (*haystack && len > 0)
	{
		templen = len;
		needle = little;
		current = haystack;
		while (*haystack == *needle && *needle && templen > 0)
		{
			haystack++;
			needle++;
			templen--;
		}
		if (!*needle)
			return ((char *)current);
		haystack = current + 1;
		len--;
	}
	return (NULL);
}

/* int	main(void)
{
	printf("%s\n", strnstr("Hello World!", "lo", 4));
	printf("%s\n", ft_strnstr("Hello World!", "lo", 4));
} */

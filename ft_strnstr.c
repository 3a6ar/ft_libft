/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:08:41 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/25 21:08:42 by zsemirkh         ###   ########.fr       */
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
	size_t		temp_len;

	if (!*little)
		return ((char *)big);
	haystack = big;
	while (*haystack && len > 0)
	{
		temp_len = len;
		needle = little;
		current = haystack;
		while (*haystack == *needle && *needle && temp_len > 0)
		{
			haystack++;
			needle++;
			temp_len--;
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
	printf("%s\n", strnstr("Hello World!", "lo", 13));
	printf("%s\n", ft_strnstr("Hello World!", "lo", 13));
} */
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:49:27 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:49:28 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	while (*s && *s != (char)c)
		s++;
	if (*s)
		return ((char *)s);
	else if (!*s && (char)c == 0)
		return ((char *)s);
	return (NULL);
}

/* int	main(void)
{
	printf("%s\n", strchr("HELLO", '\0'));
	printf("%s\n", strchr("HELLO", 'L'));
	printf("%s\n", ft_strchr("HELLO", '\0'));
	printf("%s\n", ft_strchr("HELLO", 'L'));
	printf("%s\n", strchr("HELLO", 'f'));
	printf("%s\n", ft_strchr("HELLO", 'f'));
} */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:51:16 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:51:18 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

/* static	char	ft_test_toupper(unsigned int i, char c)
{
	if (i >= 0 && c >= 'a' && c <= 'z')
	{
		c -= 'a' - 'A';
		return (c);
	}
	return (c);
} */

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	len;
	size_t	i;
	char	*dst;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	dst = malloc(sizeof(char) * (len + 1));
	if (!dst)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dst[i] = f(i, s[i]);
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

/* int	main(void)
{
	char	*s = "HeLlo World!";
	printf("%s\n", s);
	char	*s1 = ft_strmapi(s, ft_test_toupper);
	printf("%s\n", s1);
} */
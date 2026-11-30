/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:48:27 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/25 20:48:29 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*temp_s;

	temp_s = (const unsigned char *)s;
	while (n-- > 0)
	{
		if (*temp_s == (unsigned char)c)
			return ((void *)temp_s);
		temp_s++;
	}
	return (NULL);
}

/* int	main(void)
{
	char	*str = "Hello";
	char	c = 'l';
	printf("%s\n", (char *)ft_memchr(str, c, 2));
} */

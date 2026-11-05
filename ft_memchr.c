/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:48:29 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/05 18:00:35 by zsemirkh         ###   ########.fr       */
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
		if (*temp_s == c)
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
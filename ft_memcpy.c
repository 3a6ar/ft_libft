/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:52:07 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/25 16:52:08 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (n-- > 0)
		*d++ = *s++;
	return (dest);
}

/* int	main(void)
{
	int	src[] = {10, 15, 111, 42};
	int	dest[] = {23, 44, 22, 42};
	int	i = 0;

	while (i < 4)
		printf("%i ", dest[i++]);
	// ft_memcpy(dest, src, sizeof(int)*4);
	// printf("\n");
	// i = 0;
	// while (i < 4)
	// 	printf("%i ", dest[i++]);
	memcpy(dest, src, sizeof(int)*4);
	printf("\n");
	i = 0;
	while (i < 4)
		printf("%i ", dest[i++]);
} */

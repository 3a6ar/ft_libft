/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:03:53 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/25 17:03:54 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>
// #include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*temp_src;
	const unsigned char	*last_src;
	unsigned char		*temp_buf;
	unsigned char		*last_buf;

	if (n == 0 || (!dest && !src))
		return (dest);
	temp_src = (const unsigned char *)src;
	temp_buf = (unsigned char *)dest;
	last_src = temp_src + (n - 1);
	last_buf = temp_buf + (n - 1);
	if (temp_buf < temp_src)
		while (n-- != 0)
			*temp_buf++ = *temp_src++;
	else
		while (n-- != 0)
			*last_buf-- = *last_src--;
	return (dest);
}

/* int	main(void)
{
	char dest[] = {"Hi there"};
	char ft_dest[] = {"Hi there"};

	printf("%s\n", (char *)memmove(dest, "Hello", 5));
	printf("%s\n", (char *)ft_memmove(ft_dest, "Hello", 5));
} */

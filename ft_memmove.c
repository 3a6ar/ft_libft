/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 16:21:22 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/05 17:04:17 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>
// #include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const char	*temp_src;
	const char	*last_src;
	char		*temp_buf;
	char		*last_buf;

	temp_src = src;
	temp_buf = dest;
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
	char ft_dest[] = {"Hi there"};;

	printf("%s\n", (char *)memmove(dest, "Hello", 5));
	printf("%s\n", (char *)ft_memmove(ft_dest, "Hello", 5));
} */
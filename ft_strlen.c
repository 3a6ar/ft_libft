/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:55:04 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/02 16:06:14 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
#include <libft.h>

size_t	ft_strlen(const char *_Nonnull s)
{
	size_t	len;

	len = 0;
	while (*s)
	{
		len++;
		s++;
	}
	return (len);
}

/* int	main(void)
{
	size_t x = ft_strlen("Hello");
	size_t y = strlen("Hello");
	printf("%zu\n", x);
	printf("%zu\n", y);
	// x = ft_strlen(NULL);
	// printf("%zu\n", x);
	// y = strlen(NULL);
	// printf("%zu\n", y);
} */
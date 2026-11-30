/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:50:59 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:51:00 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

size_t	ft_strlen(const char *s)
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

// int	main(void)
// {
// 	size_t x = ft_strlen("Hello");
// 	size_t y = strlen("Hello");
// 	printf("%zu\n", x);
// 	printf("%zu\n", y);
// 	/* size_t x = ft_strlen(NULL);
// 	size_t y = strlen(NULL);
// 	printf("%zu\n", x);
// 	printf("%zu\n", y); */
// }

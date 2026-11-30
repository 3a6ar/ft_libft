/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:36:38 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/25 16:36:40 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <strings.h>
// #include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*temp_s;

	temp_s = (unsigned char *)s;
	while (n-- > 0)
		*temp_s++ = '\0';
}

/* int	main(void)
{
	int	arr[] = {1, 5, 124, 44};
	int	i = 0;
	while (i < 4)
		printf("%i ", arr[i++]);
	ft_bzero(arr, sizeof(int)*4);
	printf("\n");
	i = 0;
	while (i < 4)
		printf("%i ", arr[i++]);
	printf("\n");
	// bzero(arr, sizeof(int)*4);
	// printf("\n");
	// i = 0;
	// while (i < 4)
	// 	printf("%i ", arr[i++]);
	// printf("\n");
} */

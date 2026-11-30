/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:37:40 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:37:41 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	total_len;
	void	*p;

	if (size && nmemb > (size_t)-1 / size)
		return (NULL);
	total_len = nmemb * size;
	p = malloc(total_len);
	if (!p)
		return (NULL);
	ft_bzero(p, total_len);
	return (p);
}

/* int	main(void)
{
	int i = 0;
	unsigned int *ft_ptr = ft_calloc(15, sizeof(unsigned int));
	while (i < 15)
	{
		printf("%u ", ft_ptr[i]);
		i++;
	}
	printf("\n");
	i = 0;
	unsigned int *ptr = calloc(15, sizeof(unsigned int));
	while (i < 15)
	{
		printf("%u ", ptr[i]);
		i++;
	}
	printf("\n");
} */
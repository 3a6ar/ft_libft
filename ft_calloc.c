/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 19:07:56 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/23 22:55:50 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	total_len;
	void	*p;

	if (nmemb == 0 || size == 0)
		return (NULL);
	total_len = nmemb * size;
	if (total_len / nmemb != size)
		return (NULL);
	p = (void *)malloc(total_len);
	if (!p)
		return (NULL);
	ft_memset(p, 0, total_len);
	return (p);
}

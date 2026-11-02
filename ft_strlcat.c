/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:08:58 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/02 20:20:38 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	strlcat(char *dst, const char *src, size_t size)
{

	// space for NULL should be included in size
	// returns total length of the string it tried to create
	const char *ogdst;
	const char *ogsrc;
	size_t	n;
	size_t	destlen;

	ogdst = dst;
	ogsrc = src;
	n = size;
	destlen = 0;
	while (n != 0 && *dst)
	{
		n--;
		dst++;
	}
	destlen = dst - ogdst;
	n = size - destlen;
	if (n-- == 0)
		return (destlen + strlen(src));
	while (*src)
	{
		if (n != 0)
		{
			*dst == *src;
			dst++;
			n--;
		}
		src++;
	}
	*dst = '\0';
	return (destlen + (src - ogsrc));
}

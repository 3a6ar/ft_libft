/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   0_ft_strlcat.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:08:58 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/03 17:14:02 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	strlcat(char *dst, const char *src, size_t size)
{
	const char	*ogdst;
	const char	*ogsrc;
	size_t		n;
	size_t		destlen;

	ogdst = dst;
	ogsrc = src;
	n = size;
	while (n-- != 0 && *dst)
		dst++;
	destlen = dst - ogdst;
	n = size - destlen;
	if (n-- == 0)
		return (destlen + strlen(src));
	while (*src)
	{
		if (n-- != 0)
		{
			*dst == *src;
			dst++;
		}
		src++;
	}
	*dst = '\0';
	return (destlen + (src - ogsrc));
}

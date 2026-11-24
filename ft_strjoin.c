/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 21:24:58 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/24 10:02:41 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		dst_len;
	char	*dst;
	char	*tmp;

	dst_len = (int)ft_strlen(s1) + (int)ft_strlen(s2);
	dst = (char *)malloc(sizeof(char) * (dst_len + 1));
	if (!dst)
		return (NULL);
	else
	{
		tmp = dst;
		while (dst_len > 0)
		{
			while (*s1)
			{
				*dst++ = *s1++;
				dst_len--;
			}
			while (*s2)
			{
				*dst++ = *s2++;
				dst_len--;
			}
		}
		*dst = '\0';
		return (tmp);
	}
}

/* int    main(void)
{
    char *dst;
    dst = ft_strjoin("Hello", " World!");
    printf("%s\n", dst);
    free(dst);
} */
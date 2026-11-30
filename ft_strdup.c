/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:49:41 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:49:42 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

char	*ft_strdup(const char *s)
{
	char	*dup;
	char	*ret;
	size_t	len;

	len = ft_strlen(s);
	dup = (char *)malloc(len + 1);
	if (!dup)
		return (NULL);
	else
	{
		ret = dup;
		while (*s)
			*dup++ = *s++;
		*dup = '\0';
		return (ret);
	}
}

/* int	main(void)
{
	char *x = "Hello";
	char *y = ft_strdup(x);
	printf("%s\n", x);
	printf("%s\n", y);
	free(y);
} */

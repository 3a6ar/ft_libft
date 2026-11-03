/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:35:20 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/03 17:39:36 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

char	*ft_strrchr(const char *s, int c)
{
	const char	*ogs;

	ogs = s;
	while (*s)
		s++;
	while (s-- > ogs)
		if (*s == c)
			return ((char *)s);
	return (NULL);
}

/* int	main(void)
{
	printf("%s\n", strrchr("HELLO", '\0'));
	printf("%s\n", strrchr("HELLO", 'L'));
	printf("%s\n", ft_strrchr("HELLO", '\0'));
	printf("%s\n", ft_strrchr("HELLO", 'L'));
} */
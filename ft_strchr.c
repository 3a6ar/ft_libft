/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:19:05 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/03 17:34:27 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == c)
			return ((char *)s);
		s++;
	}
	return (NULL);
}

/* int	main(void)
{
	printf("%s\n", strchr("HELLO", '\0'));
	printf("%s\n", strchr("HELLO", 'L'));
	printf("%s\n", ft_strchr("HELLO", '\0'));
	printf("%s\n", ft_strchr("HELLO", 'L'));
}
 */
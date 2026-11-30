/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:16:13 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/25 20:16:14 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

char	*ft_strrchr(const char *s, int c)
{
	int	len;

	len = (int)ft_strlen(s);
	while (len >= 0)
	{
		if (s[len] == (char)c)
			return ((char *)(s + len));
		len--;
	}
	return (NULL);
}

/* int	main(void)
{
	printf("%s\n", strrchr("my mistakes", '\0'));
	printf("%s\n", strrchr("my mistakes", 'a'));
	printf("%s\n", ft_strrchr("my mistakes", '\0'));
	printf("%s\n", ft_strrchr("my mistakes", 'a'));
	printf("%s\n", strrchr("my mistakes", 'f'));
	printf("%s\n", ft_strrchr("my mistakes", 'f'));
} */
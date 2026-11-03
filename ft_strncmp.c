/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:33:33 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/03 18:43:34 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>
// #include <string.h>

int	ft_strncmp(const char *_Nonnull s1, const char *_Nonnull s2, size_t n)
{
	while ((*s1 || *s2) && n-- > 0)
	{
		if (*s1 == *s2)
		{
			s1++;
			s2++;
		}
		else
			return (*s1 - *s2);
	}
	return (0);
}

/* int	main(void)
{
	// char *s1;

	// s1 = NULL;
	printf("%i\n", strncmp("|||", "ABCD", 5));
	printf("%i\n", ft_strncmp("|||", "ABCD", 5));
} */

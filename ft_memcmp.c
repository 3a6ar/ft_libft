/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:52:01 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/25 20:52:02 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <string.h>
// #include <stdio.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*temp_s1;
	const unsigned char	*temp_s2;

	if (n == 0)
		return (0);
	temp_s1 = (const unsigned char *)s1;
	temp_s2 = (const unsigned char *)s2;
	while (n-- > 0)
	{
		if (*temp_s1 != *temp_s2)
			return (*temp_s1 - *temp_s2);
		temp_s1++;
		temp_s2++;
	}
	return (0);
}

/* int	main(void)
{
	int	arr_1[] = {1, 51, 12, 55};
	int	arr_2[] = {1, 51, 11, 55};
	printf("%i\n", ft_memcmp(arr_1, arr_2, sizeof(int)*4));
} */

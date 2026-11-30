/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:00:59 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 20:01:00 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <ctype.h>
// #include <stdio.h>

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c += 'a' - 'A');
	return (c);
}

/* int	main(void)
{
	printf("%c\n", ft_tolower('C'));
	printf("%c\n", tolower('C'));
	printf("%c\n", ft_tolower('4'));
	printf("%c\n", tolower('4'));
} */
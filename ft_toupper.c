/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:01:16 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 20:01:17 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <ctype.h>
// #include <stdio.h>

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c -= 'a' - 'A');
	return (c);
}

/* int	main(void)
{
	printf("%c\n", ft_toupper('k'));
	printf("%c\n", toupper('k'));
	printf("%c\n", ft_toupper('2'));
	printf("%c\n", toupper('2'));
} */
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:39:19 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:39:20 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <ctype.h>
// #include <stdio.h>

int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}

/* int	main(void)
{
	printf("%i\n", ft_isprint('	'));
	printf("%i\n", isprint('	'));
	printf("%i\n", ft_isprint(' '));
	printf("%i\n", isprint(' '));
} */
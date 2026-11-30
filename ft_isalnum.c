/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:38:03 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:38:04 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <ctype.h>
// #include <stdio.h>

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}

/* int	main(void)
{
	printf("%d\n", ft_isalnum('4'));
	printf("%d\n", isalnum('4'));
	printf("%d\n", ft_isalnum('A'));
	printf("%d\n", isalnum('A'));
	printf("%d\n", ft_isalnum('='));
	printf("%d\n", isalnum('='));
} */

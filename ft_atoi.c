/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:27:18 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/05 19:06:56 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdlib.h>
// #include <stdio.h>

int static	ft_isspace(int c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	n;

	sign = 1;
	n = 0;
	while (ft_isspace(*nptr))
		nptr++;
	if (*nptr == '-')
	{
		sign *= -1;
		nptr++;
	}
	else if (*nptr == '+')
		nptr++;
	while (*nptr >= '0' && *nptr <= '9')
	{
		n = n * 10 + (*nptr - 48);
		nptr++;
	}
	return (sign * n);
}

/* int	main(void)
{
	char	*nb = "     	+kopdawoawd";
	printf("%i\n", ft_atoi(nb));
	char	*nb1 = "     	-kopdawoawd";
	printf("%i\n", ft_atoi(nb1));
	char	*nb3 = "     	kopdawoawd";
	printf("%i\n", ft_atoi(nb3));
	char	*nb4 = "123";
	printf("%i\n", ft_atoi(nb4));
	char	*nb5 = "     	-123";
	printf("%i\n", ft_atoi(nb5));
} */

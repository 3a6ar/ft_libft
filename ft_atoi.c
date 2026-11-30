/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:36:55 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:36:56 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

static int	ft_isspace(int c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

int	ft_atoi(const char *nptr)
{
	int		sign;
	long	n;

	sign = 1;
	n = 0;
	while (ft_isspace(*nptr))
		nptr++;
	if (*nptr == '-')
	{
		sign = -1;
		nptr++;
	}
	else if (*nptr == '+')
		nptr++;
	while (*nptr >= '0' && *nptr <= '9')
	{
		n = n * 10 + (*nptr - 48);
		nptr++;
	}
	return ((int)(sign * n));
}

/* int	main(void)
{
	char	*nb = "     	+kopdawoawd";
	printf("%i\n", ft_atoi(nb));
	printf("%i\n", atoi(nb));
	char	*nb1 = "     	-kopdawoawd";
	printf("%i\n", ft_atoi(nb1));
	printf("%i\n", atoi(nb1));
	char	*nb3 = "     	kopdawoawd";
	printf("%i\n", ft_atoi(nb3));
	printf("%i\n", atoi(nb3));
	char	*nb4 = "123";
	printf("%i\n", ft_atoi(nb4));
	printf("%i\n", atoi(nb4));
	char	*nb5 = "     	-123";
	printf("%i\n", ft_atoi(nb5));
	printf("%i\n", atoi(nb5));
	char	*intmin = "-2147483648";
	printf("%i\n", atoi(intmin));
	printf("%i\n", ft_atoi(intmin));
	char	*intmax = "2147483647";
	printf("%i\n", atoi(intmax));
	printf("%i\n", ft_atoi(intmax));
} */
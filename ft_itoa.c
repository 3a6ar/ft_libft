/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 13:00:16 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/20 13:46:14 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_itoa(int n)
{
	// discover the length of given integer
	size_t	len;
	long	nb;

	nb = n;
	len = 0;
	if (nb < 0)
	{
		len++;
		nb *= -1; 
	}
	while (nb > 0)
	{
		nb = nb / 10;
		len++;
	}
	// allocate memory (length + 1) for the new string
	char	*str;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	// convert each digit of the integer to a char and write the conversion to the string
}

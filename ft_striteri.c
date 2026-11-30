/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:50:04 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/26 19:50:05 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

/* static	void	ft_test_toupper(unsigned int i, char *c)
{
	if (i >= 0 && *c >= 'a' && *c <= 'z')
		*c -= 'a' - 'A';
} */

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/* int	main(void)
{
	char	s[] = {"Hello World"};
	printf("%s\n", s);
	ft_striteri(s, ft_test_toupper);
	printf("%s\n", s);
} */

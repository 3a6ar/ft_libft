/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:09:38 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/19 22:37:06 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*dst;
	size_t	start;
	size_t	end;

	if (!s1)
		return (NULL);
	if (*s1 == '\0' || !set)
		return (ft_strdup(s1));
	start = 0;
	end = ft_strlen(s1) - 1;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while ((end > start) && s1[end] && ft_strchr(set, s1[end]))
		end--;
	dst = ft_substr(s1, start, (end - start + 1));
	if (!dst)
		return (NULL);
	return (dst);
}

/* int	main(void)
{
	printf("%s\n", ft_strtrim("a", NULL));
} */

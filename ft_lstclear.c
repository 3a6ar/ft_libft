/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:39:21 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/11/24 22:58:18 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp_next;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp_next = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = temp_next;
	}
	*lst = NULL;
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 17:56:34 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/01 14:41:49 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_node;
	void	*mapped_content;

	if (!lst || !f || !del)
		return (NULL);
	mapped_content = f(lst->content);
	if (!mapped_content)
		return (NULL);
	new_node = ft_lstnew(mapped_content);
	if (!new_node)
	{
		del(mapped_content);
		return (NULL);
	}
	if (lst->next)
	{
		new_node->next = ft_lstmap(lst->next, f, del);
		if (!new_node->next)
		{
			ft_lstdelone(new_node, del);
			return (NULL);
		}
	}
	return (new_node);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 18:41:59 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/01 10:49:27 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*i;

	if (!s)
		return (NULL);
	i = (unsigned char *)s;
	while (n > 0)
	{
		if (*i == (unsigned char)c)
			return ((void *)i);
		i++;
		n--;
	}
	return (NULL);
}

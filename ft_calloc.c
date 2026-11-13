/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jinho <jinho@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 13:26:49 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/13 16:57:56 by jinho            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	void *c;

	if (n != 0 && size > SIZE_MAX / n)
		return (NULL);
	if (size == 0 || n == 0)
	{
		c = malloc(1);
		if (!c)
			return (NULL);
		return (c);
	}
	c = malloc(n * size);
	if (!c)
		return (NULL);
	ft_bzero(c, n * size);
	return (c);
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 13:26:49 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/12 16:34:56 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	void	*c;

	if (n != 0 && size > SIZE_MAX / n)
		return (NULL);
	c = malloc(n * size);
	if (!c)
		return (NULL);
	ft_bzero(c, n * size);
	return (c);
}

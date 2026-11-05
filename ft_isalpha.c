/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 22:39:54 by jinho             #+#    #+#             */
/*   Updated: 2026/11/05 16:57:22 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int i)
{
	if ((i >='a' && i <= 'z') || (i >='A' && i <= 'Z'))
	{
		return (1);
	}
	else
	{
		return (0);
	}
	
}

/*#include <stdio.h>

int	main(void)
{
	unsigned char c = '@';

	printf("%d\n", ft_isalpha(c));
}*/
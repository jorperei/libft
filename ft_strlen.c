/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 13:26:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/04 13:39:57 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;
	
	i = 0;
	while (str[i])
	i++;
	return (i);
}
/*
#include <stdio.h>

int	main(void)
{
	char s[]= "sushi";
	printf("%d\n", ft_strlen(s));
}*/
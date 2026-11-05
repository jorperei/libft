/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:00:27 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/05 17:12:49 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
int	ft_isalnum(int i);
int	ft_isalpha(int i);
int ft_isascii(int c);
int ft_isdigit(int i);
int ft_isprint(int c);
void	*ft_memset(void *s, int c, size_t n);
size_t ft_strlen(const char *str);
#endif

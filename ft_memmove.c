/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 13:07:11 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/06 14:02:58 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
    size_t i;
    unsigned char *d;
    const unsigned char *s;

    d = (unsigned char *)dst;
    s = (const unsigned char *)src;
    i = 0;

    if (d == s)
        return (dst);
    if (d < s)
    {
        while (i < len)
        {
            d[i] = s[i];
            i++;
        }
    }
    else
    {
        i = len - 1;
        while (len > 0)
        {
            d[i] = s[i];
            len--;
            i--;
        }
        
    }
   return (dst);
}

/*int	main(void)
{
	char	a[8] = "sushi";
	char	b[8] = "hello0o";

	memmove(a, b, 1);
	printf("%s\n", a);
	ft_memmove(a, b, 1);
	printf("%s\n", a);
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 15:33:59 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/19 15:34:01 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t destsize)
{
	size_t	j;
	size_t	i;

	i = ft_strlen(src);
	if (destsize == 0)
		return (i);
	j = 0;
	while (j < (destsize - 1) && (src[j]))
	{
		dest[j] = src[j];
		j++;
	}
	dest[j] = 0;
	return (i);
}

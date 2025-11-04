/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 16:03:13 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/11/01 12:35:33 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t destsize)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	t;

	t = ft_strlen(src);
	k = 0;
	while (k < destsize && dest[k])
		k++;
	if (k == destsize)
		return (destsize + t);
	i = k;
	j = 0;
	while ((i < destsize - 1) && src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = 0;
	return (k + t);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 09:59:49 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/25 09:59:52 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*temp;
	const unsigned char	*temp1;

	if (src == dest)
		return (dest);
	temp = (unsigned char *)dest;
	temp1 = (const unsigned char *)src;
	i = 0;
	while (i < n)
	{
		temp[i] = temp1[i];
		i++;
	}
	return (dest);
}

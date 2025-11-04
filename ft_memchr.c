/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:22:42 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/20 13:22:45 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	unsigned char		*temp;
	unsigned char		new_c;

	temp = (unsigned char *)s;
	new_c = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (temp[i] == new_c)
			return ((void *)&temp[i]);
		i++;
	}
	return (NULL);
}

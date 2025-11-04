/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 16:00:25 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/26 20:22:55 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nelem, size_t elsize)
{
	void	*res;
	size_t	total;

	if (nelem == 0 || elsize == 0)
		total = 1;
	else if (nelem > SIZE_MAX / elsize)
		return (NULL);
	else
		total = nelem * elsize;
	res = malloc(total);
	if (!res)
		return (NULL);
	ft_memset(res, 0, total);
	return (res);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 10:59:14 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/21 10:59:18 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	size_t	j;
	size_t	len_f;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	len_f = 0;
	while (s[len_f + start] && len_f < len)
		len_f++;
	res = malloc(len_f + 1);
	if (!res)
		return (NULL);
	res[len_f] = 0;
	j = 0;
	while (j < len_f)
	{
		res[j] = s[j + start];
		j++;
	}
	return (res);
}

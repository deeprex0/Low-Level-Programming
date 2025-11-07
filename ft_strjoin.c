/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 19:45:59 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/22 19:46:01 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	ss1;
	size_t	ss2;
	char	*res;

	if (!s1 || !s2)
		return (NULL);
	ss1 = ft_strlen(s1);
	ss2 = ft_strlen(s2);
	res = (char *)malloc(ss1 + ss2 + 1);
	if (!res)
		return (NULL);
	res[ss1 + ss2] = 0;
	ft_memcpy(res, s1, ss1);
	ft_memcpy(&res[ss1], s2, ss2);
	return (res);
}

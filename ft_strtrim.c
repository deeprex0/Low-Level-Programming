/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 20:08:09 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/29 17:33:05 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	in_set(char const a, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == a)
			return (1);
		i++;
	}
	return (0);
}

static size_t	find_j(char const *s, char const *set, size_t len)
{
	size_t	j;

	if (len == 0)
		return (0);
	j = len - 1;
	while (j > 0 && in_set(s[j], set))
		j--;
	return (j);
}

static size_t	find_i(char const *s1, char const *set)
{
	size_t	i;

	i = 0;
	while (s1[i] && in_set(s1[i], set))
		i++;
	return (i);
}

static char	*copy_tr(char const *s1, size_t i, size_t size)
{
	char	*res;
	size_t	j;

	res = malloc(size + 1);
	if (!res)
		return (NULL);
	res[size] = 0;
	j = 0;
	while (j < size)
	{
		res[j] = s1[i + j];
		j++;
	}
	return (res);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	len;
	size_t	size;

	if (!s1 || !set)
		return (NULL);
	len = ft_strlen(s1);
	if (len == 0)
		return (ft_strdup(""));
	j = find_j(s1, set, len);
	i = find_i(s1, set);
	if (i > j || (i == j && in_set(s1[i], set)))
		return (ft_strdup(""));
	size = j - i + 1;
	return (copy_tr(s1, i, size));
}

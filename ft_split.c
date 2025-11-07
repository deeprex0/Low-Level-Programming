/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 16:53:37 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/29 17:39:25 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static void	*free_all(char **arr, int size)
{
	while (size-- > 0)
		free(arr[size]);
	free(arr);
	return (NULL);
}

static int	w_counter(char const *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || !s[i + 1]))
			words++;
		i++;
	}
	return (words);
}

static char	**words_sizer(char **arr, char const *s, char c)
{
	int	i;
	int	j;
	int	taille;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else
		{
			taille = 0;
			while (s[i] != c && s[i] && ++taille)
				i++;
			arr[j] = malloc(taille + 1);
			if (!arr[j])
				return (free_all(arr, j));
			arr[j++][taille] = 0;
		}
	}
	return (arr);
}

static char	**copy_coller(char **arr, char const *s, char c)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			j = 0;
			while (s[i] != c && s[i])
				arr[k][j++] = s[i++];
			k++;
			i--;
		}
		i++;
	}
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	int		words;

	if (!s)
		return (NULL);
	words = w_counter(s, c);
	arr = malloc((words + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	arr[words] = NULL;
	if (!words_sizer(arr, s, c))
		return (NULL);
	arr = copy_coller(arr, s, c);
	return (arr);
}

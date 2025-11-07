/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 09:57:22 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/24 09:57:26 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	d_counter(int n)
{
	int	counter;

	if (n == 0)
		return (1);
	counter = 0;
	if (n < 0)
		counter++;
	while (n != 0)
	{
		n /= 10;
		counter++;
	}
	return (counter);
}

static void	fill(char *arr, int n, int last_index)
{
	long	res;

	res = n;
	if (n < 0)
		res = -res;
	if (res == 0)
	{
		arr[last_index] = '0';
		return ;
	}
	while (res != 0)
	{
		arr[last_index] = res % 10 + 48;
		res /= 10;
		last_index--;
	}
}

char	*ft_itoa(int n)
{
	int		digits;
	char	*arr;

	digits = d_counter(n);
	arr = malloc(digits + 1);
	if (!arr)
		return (NULL);
	arr[digits] = 0;
	if (n < 0)
		arr[0] = '-';
	fill(arr, n, digits - 1);
	return (arr);
}

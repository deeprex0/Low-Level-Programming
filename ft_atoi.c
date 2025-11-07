/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaibbar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 15:32:17 by mdaibbar          #+#    #+#             */
/*   Updated: 2025/10/20 15:32:18 by mdaibbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static char	*skip_spc(const char *nptr, int *sign)
{
	while ((*nptr <= 13 && *nptr >= 9) || *nptr == ' ')
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			*sign *= -1;
		nptr++;
	}
	return ((char *)nptr);
}

int	ft_atoi(const char *nptr)
{
	int		sign;
	long	res;
	long	nbr;

	sign = 1;
	nptr = skip_spc(nptr, &sign);
	nbr = 0;
	while (*nptr >= '0' && *nptr <= '9')
	{
		res = nbr;
		nbr = nbr * 10 + *nptr - 48;
		if ((nbr - (*nptr - 48)) / 10 != res)
		{
			if (sign == 1)
				return (-1);
			else
				return (0);
		}
		nptr++;
	}
	return ((int)(sign * nbr));
}

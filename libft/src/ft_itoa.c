/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmoras <fmoras@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 07:48:28 by fmoras            #+#    #+#             */
/*   Updated: 2026/09/21 07:48:29 by fmoras           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_intlen(long n)
{
	size_t	i;
	size_t	len;

	i = 1;
	len = 1;
	while (n / i > 9)
	{
		i *= 10;
		len++;
	}
	return (len);
}

static	char	*itoa_malloc(int sign, size_t len)
{
	char	*itoa;

	if (-1 == sign)
	{
		itoa = malloc(len + 2);
		if (NULL == itoa)
			return (NULL);
		itoa[0] = '-';
	}
	else
		itoa = malloc(len + 1);
	return (itoa);
}

static char	*makenumber(long nbr, int sign, size_t len)
{
	int		j;
	int		i;
	char	*itoa;

	j = 1;
	i = 0;
	itoa = itoa_malloc(sign, len);
	if (NULL == itoa)
		return (NULL);
	while (nbr / j > 9)
		j *= 10;
	if (-1 == sign)
		i = 1;
	while (j)
	{
		itoa[i++] = nbr / j + '0';
		nbr %= j;
		j /= 10;
	}
	itoa[i] = 0;
	return (itoa);
}

char	*ft_itoa(int n)
{
	char		*itoa;
	long		nbr;
	int			sign;
	size_t		len;

	sign = 1;
	if (n < 0)
		sign = -1;
	nbr = (long)n * sign;
	len = ft_intlen(nbr);
	itoa = makenumber(nbr, sign, len);
	if (NULL == itoa)
		return (NULL);
	return (itoa);
}

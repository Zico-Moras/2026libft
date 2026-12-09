/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmoras <fmoras@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 07:54:31 by fmoras            #+#    #+#             */
/*   Updated: 2026/09/21 07:54:31 by fmoras           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	size_t		i;
	char		c;
	long		nbr;

	nbr = n;
	i = 1;
	if (nbr < 0)
	{
		nbr *= -1;
		write(fd, "-", 1);
	}
	while (nbr / i > 9)
		i *= 10;
	while (i)
	{
		c = nbr / i + '0';
		write(fd, &c, 1);
		nbr %= i;
		i /= 10;
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmoras <fmoras@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 07:43:17 by fmoras            #+#    #+#             */
/*   Updated: 2026/09/21 07:43:18 by fmoras           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	if (!src)
		return (0);
	len = 0;
	i = 0;
	while (src[len])
		len++;
	if (!dst || 0 == size)
		return (len);
	while (*src && i < size - 1)
	{
		*dst++ = *src++;
		i++;
	}
	*dst = 0;
	return (len);
}

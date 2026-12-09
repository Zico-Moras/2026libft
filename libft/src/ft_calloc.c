/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmoras <fmoras@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 07:50:35 by fmoras            #+#    #+#             */
/*   Updated: 2026/09/21 07:50:35 by fmoras           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	void	*ptr;

	if (0 == n || 0 == size)
		return (malloc(1));
	if (size > (size_t)-1 / n)
		return (NULL);
	ptr = malloc(n * size);
	if (NULL == ptr)
		return (NULL);
	ft_memset(ptr, 0, n * size);
	return (ptr);
}

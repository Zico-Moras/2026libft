/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmoras <fmoras@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 07:48:36 by fmoras            #+#    #+#             */
/*   Updated: 2026/09/21 07:48:40 by fmoras           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1_len;
	size_t	s2_len;
	char	*strjoin;

	if (NULL == s1 && NULL == s2)
		return (ft_strdup(""));
	else if (NULL == s2)
		return (ft_strdup(s1));
	else if (NULL == s1)
		return (ft_strdup(s2));
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	strjoin = malloc(s1_len + s2_len + 1);
	if (NULL == strjoin)
		return (NULL);
	ft_memcpy(strjoin, s1, s1_len);
	ft_memcpy(strjoin + s1_len, s2, s2_len);
	strjoin[s1_len + s2_len] = 0;
	return (strjoin);
}

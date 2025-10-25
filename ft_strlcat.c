/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muazeem <muazeem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 11:45:41 by muazeem           #+#    #+#             */
/*   Updated: 2025/10/15 19:01:14 by muazeem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	j;
	size_t	k;
	size_t	len;

	j = 0;
	k = 0;
	while (src[j])
		j++;
	while (dst[k] && k < size)
		k++;
	len = j + k;
	if (size <= k)
		return (len);
	j = 0;
	while (src[j] && j < (size - k - 1))
	{
		dst[k + j] = src[j];
		j++;
	}
	dst[k + j] = '\0';
	return (len);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muazeem <muazeem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:47:23 by muazeem           #+#    #+#             */
/*   Updated: 2025/10/15 10:14:06 by muazeem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (!dest && !src)
		return (0);
	while (i < n)
	{
		((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
		i++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	*s[6] = "felipe";
// 	char	*d[6];

// 	printf(ft_memcpy(s, d, 6));
// 	return (0);
// }
// void	*ft_memcpy(void *dest, const void *src, size_t n)
// {

// }
// {
// 	size_t	i;
// 	void	*destt;

// 	i = 0;
// 	destt = dest;
// 	if (!dest && !src)
// 		return (0);
// 	while (i < n)
// 	{
// 		*(unsigned char *)dest = *(unsigned char *)src;
// 		i++;
// 		dest++;
// 		src++;
// 	}
// 	return (destt);
// }

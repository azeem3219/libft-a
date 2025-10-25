/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muazeem <muazeem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 13:50:19 by muazeem           #+#    #+#             */
/*   Updated: 2025/10/16 14:17:50 by muazeem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*subst;
	size_t	size;

	if (!s)
		return (NULL);
	if (start >= (unsigned int)ft_strlen(s))
		return (ft_strdup(""));
	size = ft_strlen(s + start);
	if (size < len)
		len = size;
	subst = (char *)malloc(sizeof(char) * (len + 1));
	if (!subst)
		return (NULL);
	ft_strlcpy(subst, s + start, len + 1);
	return (subst);
}

// {
// 	char	*dst;
// 	size_t	i;

// 	if (s == NULL)
// 		return (NULL);
// 	if (ft_strlen(s) < start)
// 	{
// 		if ((dst = malloc(sizeof(char))) == NULL)
// 			return (NULL);
// 		dst[0] = '\0';
// 		return (dst);
// 	}
// 	else
// 	{
// 		if (start + len > ft_strlen(s))
// 			len = ft_strlen(s) - start;
// 		if ((dst = malloc(sizeof(char) * (len + 1))) == NULL)
// 			return (NULL);
// 		i = 0;
// 		while (++i - 1 < len)
// 			*(dst + i - 1) = *(s + start + i - 1);
// 		*(dst + i - 1) = '\0';
// 		return (dst);
// 	}
// }

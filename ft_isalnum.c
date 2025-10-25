/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muazeem <muazeem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 17:07:13 by muazeem           #+#    #+#             */
/*   Updated: 2025/10/15 10:14:41 by muazeem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int alphanumeric)
{
	if ((alphanumeric >= 'A' && alphanumeric <= 'Z') || (alphanumeric >= 'a'
			&& alphanumeric <= 'z') || (alphanumeric >= '0'
			&& alphanumeric <= '9'))
		return (1);
	else
		return (0);
}

// int	main(void)
// {
// 	char	test1;
// 	char	test2;
// 	char	test3;

// 	test1 = 'C';
// 	test2 = '5';
// 	test3 = 'b';
// 	if (ft_isalnum(test1))
// 		printf("%c it is capital letter\n", test1);
// 	else
// 		printf("%c it is not capatial letter\n", test1);
// 	if (ft_isalnum(test2))
// 		printf("%c it is numeric value\n", test2);
// 	else
// 		printf("%c it is not a numeric value\n", test2);
// 	if (ft_isalnum(test3))
// 		printf("%c it is a small letter\n", test3);
// 	else
// 		printf("%c it is not a small letter\n", test3);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:44:01 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/28 21:59:39 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_space(char c)
{
	if ((c == 32) || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

/*
The ft_atoi() function converts the initial portion of the string pointed
to by nptr to int. In C, it stands for ASCII To Integer
*/
int	ft_atoi(const char *nptr)
{
	int	result;
	int	sign;

	result = 0;
	sign = 1;
	while (is_space(*nptr))
		nptr++;
	if (*nptr == '-')
		sign *= -1;
	if (*nptr == '-' || *nptr == '+')
		nptr++;
	while (*nptr >= '0' && *nptr <= '9')
	{
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return (result * sign);
}

// int	main(int argc, char **argv)
// {
// 	int		my_function;
// 	int		original_func;

// 	if (argc > 1)
// 	{
// 		my_function = ft_atoi(argv[1]);
// 		original_function = atoi(argv[1]);
// 		printf("Mine = %d	|	Original = %d\n", my_function, original_func);
// 	}
// 	return (0);
// }

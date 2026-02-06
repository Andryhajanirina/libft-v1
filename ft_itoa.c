/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 16:01:40 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/29 02:37:17 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	len_of_int(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len = 1;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

// static char *ft_putnbr(int nbr)
/*
Allocates memory (using malloc(3)) and returns a string representing
the integer received as an argument. Negative numbers must be handled.
Return value :	The string representing the integer.
				NULL if the allocation fails.
*/
char	*ft_itoa(int n)
{
	char	*result;
	int		len_int;
	long	nb;

	result = 0;
	nb = n;
	len_int = len_of_int(n);
	result = malloc(sizeof(char) * (len_int + 1));
	if (!result)
		return (NULL);
	result[len_int] = '\0';
	if (nb < 0)
	{
		result[0] = '-';
		nb *= -1;
	}
	if (nb == 0)
		result[0] = '0';
	while (nb > 0)
	{
		result[--len_int] = (nb % 10) + '0';
		nb /= 10;
	}
	return (result);
}

// int	main(void)
// {
// 	printf("%s\n", ft_itoa(-12));
// 	printf("%s\n", ft_itoa(0));
// 	printf("%s\n", ft_itoa(92));
// 	return (0);
// }
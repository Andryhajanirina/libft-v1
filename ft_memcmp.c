/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 09:07:31 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/26 11:35:11 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <assert.h>

/*
Description :
The  memcmp()  function  compares the first n bytes
(each interpreted as unsigned char) of the memory areas s1 and s2.

Return value :
The memcmp() function returns an integer less than, equal to,
or  greater  than  zero  if  the first  n bytes of s1 is found, respectively,
to be less than, to match, or be greater than the first n bytes of s2.

For a nonzero return value, the sign is determined by the sign of the difference
between  the first pair of bytes (interpreted as unsigned char)
that differ in s1 and s2.

If n is zero, the return value is zero.

Rmq : The memcmp function stops at the first difference.
*/
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*mem_s1;
	unsigned char	*mem_s2;
	size_t			i;
	int				result;

	mem_s1 = (unsigned char *)s1;
	mem_s2 = (unsigned char *)s2;
	result = 0;
	i = 0;
	while (i < n)
	{
		if (*mem_s1 != *mem_s2)
			result = *mem_s1 - *mem_s2;
		mem_s1++;
		mem_s2++;
		i++;
	}
	return (result);
}
/*
int main() {
	// char a[] = "ABCDE";
	// char b[] = "ABCdf";
	char a[] = {1, 2, 3, 4};
	char b[] = {1, 2, 5, 4};
	// Compare les 3 premiers octets
	int result = ft_memcmp(a, b, 5);
	printf("Le result est : %d\n", result);

	if (result == 0)
		printf("Identiques\n");
	else if (result < 0)
		printf("a < b\n");
	else
		printf("a > b\n");
	return 0;
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 10:10:34 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/26 11:30:22 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (n--)
			d[n] = s[n];
	}
	else
	{
		while (n--)
			*d++ = *s++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	str1[50] = "ABCDEFGHIJ";
// 	char	str2[50] = "ABCDEFGHIJ";

// 	printf("AVANT\n");
// 	printf("str1 : %s\n", str1);
// 	printf("str2 : %s\n\n", str2);

// 	/* CAS 1 : chevauchement (dest > src) */
// 	ft_memmove(str1 + 2, str2, 5);

// 	printf("APRES chevauchement (dest > src)\n");
// 	printf("ft_memmove : %s\n\n", str1);

// 	/* Reset */
// 	strcpy(str1, "ABCDEFGHIJ");
// 	strcpy(str2, "ABCDEFGHIJ");

// 	/* CAS 2 : chevauchement (dest < src) */
// 	ft_memmove(str1, str2 + 2, 5);

// 	printf("APRES chevauchement (dest < src)\n");
// 	printf("ft_memmove : %s\n\n", str1);
// 	return (0);
// }
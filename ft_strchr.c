/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 12:50:05 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/28 15:43:16 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
if we found the occurence of c in the string,
we return the address of the char as a char pointer else NULL
*/
char	*ft_strchr(const char *s, int c)
{
	while (*s != '\0')
	{
		if ((char)*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (c == 0)
		return ((char *)s);
	return (NULL);
}

// int	main(void)
// {
// 	const char	*s;

// 	s = "bonjour";
// 	printf("%s", ft_strchr(s, 'o'));
// 	return (0);
// }

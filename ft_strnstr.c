/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 23:09:21 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/05 12:56:57 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The ft_strnstr() function locates the first occurrence of the null-termi‐
nated string little in the string big, where not more than len characters
are searched.  Characters that appear after a ‘\0’ character are not
searched.  Since the strnstr() function is a FreeBSD specific API, it
should only be used when portability is not a concern.
*/
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	lt_len;

	i = 0;
	lt_len = ft_strlen(little);
	if (lt_len == 0)
		return ((char *)big);
	if (!big || !little)
		return (NULL);
	while (i < len && big[i] != '\0')
	{
		if (i + lt_len <= len && ft_strncmp(big + i, little, lt_len) == 0)
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	const char *largestring = "Foo Bar Baz";
// 	const char *smallstring = "Bar";
// 	char *ptr;

// 	printf("Rercherche %s dans %s\n", smallstring, largestring);
// 	ptr = ft_strnstr(largestring, smallstring, 7);
// 	printf("Resultat : %s\n", ptr);
// 	return (0);
// }
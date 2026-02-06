/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 15:35:38 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/05 12:50:30 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The strlcat() functions copy and concatenate strings respectively.
The strlcat() function appends the NUL-terminated string src to the end of dst.
It will append at most size - strlen(dst) - 1 bytes, NUL-terminating the result.
Return Value :
The ft_strlcat() functions return the total length of the string they tried
to create. That means the initial length of dst plus the length of src.
*/
size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	len_dest;
	size_t	len_src;

	i = 0;
	len_dest = ft_strlen(dest);
	len_src = ft_strlen(src);
	if (dest == NULL && src == NULL)
		return (EXIT_FAILURE);
	if (size <= len_dest)
		return (size + len_src);
	while (src[i] != '\0' && (len_dest + i < size - 1))
	{
		dest[len_dest + i] = src[i];
		i++;
	}
	dest[len_dest + i] = '\0';
	return (len_dest + len_src);
}
/*
int	main(void)
{
	char		destination[20] = "Bonjour";
	const char	source[] = " monde";
	size_t		size;

	size = 20;
	printf("Avant : %s\n", destination);
	printf("%zu\n", ft_strlcat(destination, source, size));
	return (0);
}*/

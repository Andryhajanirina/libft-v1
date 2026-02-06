/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 12:33:15 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/05 12:40:54 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The ft_strlcpy() functions copy and concatenate strings respectively.
The ft_strlcpy() function copies up to size - 1 characters from
the NUL-terminated string src to dst, NUL-terminating the result.
They return the total length of the string they tried to create.
That means the length of src.
*/
size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	if (size > 0)
	{
		i = 0;
		while (i < size - 1 && src[i] != '\0')
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (ft_strlen(src));
}

/*
int main(void)
{
    char        dest[] = "hello";
    const char  source[] = "piscine42";
    size_t      ret;

    ret = ft_strlcpy(dest, source, 3);
    printf("Copie de %s | taille src ret = %zu\n", dest, ret);
    return (0);
}
*/
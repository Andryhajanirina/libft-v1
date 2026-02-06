/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 09:54:53 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/26 11:28:36 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The memcpy() function copies n bytes from memory area src to memory area dest.
The memory areas must not overlap.
Use memmove(3) if the memory areas do overlap.
*/
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
/*
int main( void )
{
    char	*buffer;
	char	*msg;

	// int a = 42;
	// int b = 0;
	msg = "Hello";
    ft_memcpy(buffer, msg, ft_strlen(msg));
    buffer[5] = '\0';
    printf("%s\n", buffer);

    // ft_memcpy(&b, &a, sizeof(int));

    // printf("a = %d\n", a);
    // printf("b = %d\n", b);
    
    return EXIT_SUCCESS;
}
*/
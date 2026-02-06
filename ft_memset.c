/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 08:48:38 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/23 09:45:53 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The memset() function fills the first n bytes of the memory area pointed to by s
with the constant byte c.
The memset() function returns a pointer to the memory area s.
*/
void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((char *)s)[i] = c;
		i++;
	}
	return (s);
}
// 
// int	main( void )
// {
// 	char	buffer_memset[10];

// 	ft_memset(buffer_memset, 'x', sizeof(buffer_memset));
// 	buffer_memset[sizeof(buffer_memset) - 1] = '\0';
// 	printf("%s\n", buffer_memset);
// 	return (EXIT_SUCCESS);
// }
// 
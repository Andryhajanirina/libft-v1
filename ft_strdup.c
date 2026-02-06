/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 11:43:04 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/05 12:19:13 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_strcpy(char *dest, const char *src)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = src[i];
	return (dest);
}

/*
The  function returns a pointer to a new string which is a duplicate
of the string s.
Memory for the new string is obtained with malloc(),
and can be freed with free().
RETURN VALUE
	On success, the function returns a pointer to the duplicated string.
	It returns NULL if insufficient memory was available
*/
char	*ft_strdup(const char *s)
{
	char	*copy_s;

	copy_s = malloc(ft_strlen(s) + 1);
	if (copy_s != NULL)
	{
		copy_s = ft_strcpy(copy_s, s);
		return (copy_s);
	}
	else
		return (NULL);
}

// int	main(void)
// {
// 	char	*original;
// 	char	*copie;

// 	original = "Bonjour";
// 	// Duplication de la chaîne
// 	copie = ft_strdup(original);
// 	if (copie != NULL)
// 	{
// 		printf("Original : %s\n", original);
// 		printf("Copie : %s\n", copie);
// 		// Libération de la mémoire
// 		free(copie);
// 	}
// 	return (EXIT_SUCCESS);
// }

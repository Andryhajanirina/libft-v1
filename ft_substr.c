/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 13:43:23 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/27 10:05:17 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// static char	*ft_strncpy(char *dest, char const *src, size_t n)
// {
// 	size_t	i;

// 	i = 0;
// 	while (i < n && src[i])
// 	{
// 		dest[i] = src[i];
// 		i++;
// 	}
// 	while (i < n)
// 	{
// 		dest[i] = '\0';
// 		i++;
// 	}
// 	return (dest);
// }

/*
Description	:
	Allocates memory (using malloc(3)) and returns a substring
	from the string ’s’.
	The substring starts at index ’start’ and has a maximum length of ’len’.
Params 		:
	s		: The original string from which to create the substring.
	start	: The starting index of the substring within ’s’
	len		: The maximum length of the substring.
Return value:
	The substring.
	NULL if the allocation fails.
*/
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*copy_s;
	size_t	s_len;
	size_t	copy_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
	{
		copy_s = malloc(1);
		if (!copy_s)
			return (NULL);
		copy_s[0] = '\0';
		return (copy_s);
	}
	copy_len = s_len - start;
	if (copy_len > len)
		copy_len = len;
	copy_s = malloc(copy_len + 1);
	if (!copy_s)
		return (NULL);
	copy_s = ft_memcpy(copy_s, s + start, copy_len);
	copy_s[copy_len] = '\0';
	return (copy_s);
}

// int main() {
//     char	*texte;
//     char	*sousChaine;
//     // Extrait "tout" (à partir de l'indice 8, longueur 4)
// 	texte = "Bonjour tout le monde";
// 	sousChaine = ft_substr(texte, 8, ft_strlen(texte) - 8);
//     printf("Sous-chaine : %s\n", sousChaine);
//     free(sousChaine); // Libération de la mémoire
//     return 0;
// }
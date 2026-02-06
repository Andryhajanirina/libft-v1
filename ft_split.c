/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:17:36 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/29 11:46:02 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	word_count(char const *s, char c)
{
	size_t	count;

	if (!*s)
		return (0);
	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
			count++;
		while (*s != c && *s)
			s++;
	}
	return (count);
}

/*
Allocates memory (using malloc(3)) and returns an array of strings obtained by
splitting ’s’ using the character ’c’ as a delimiter.
The array must end with a NULL pointer.
Parametters :	s: The string to be split.
				c: The delimiter character.
Return value :	the array of new strings resulting from the split.
				NULL if the allocation fails.

Resolution :
1- Parcourir le *s et chercher le delimiter c avec la fonction strchr
*/
char	**ft_split(char const *s, char c)
{
	char	**array_result;
	size_t	word_len;
	int		i;

	array_result = (char **)malloc((word_count(s, c) + 1) * sizeof(char *));
	if (!s || !array_result)
		return (0);
	i = 0;
	while (*s)
	{
		while (*s == c && *s)
			s++;
		if (*s)
		{
			if (!ft_strchr(s, c))
				word_len = ft_strlen(s);
			else
				word_len = ft_strchr(s, c) - s;
			array_result[i++] = ft_substr(s, 0, word_len);
			s += word_len;
		}
	}
	array_result[i] = NULL;
	return (array_result);
}

// int	main(void)
// {
// 	char const	*str;
// 	char		**ptr;
// 	char		c;

// 	str = "on continue a copier les caracteres";
// 	c = ' ';
// 	printf("Nombre de mot : %zu\n", word_count(str, c));
// 	ptr = ft_split(str, c);
// 	while (*ptr)
// 	{
// 		printf("%s\n", *ptr);
// 		ptr++;
// 	}
// 	free(ptr);
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 13:06:24 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/28 11:06:50 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_in_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

/*
function ft_strtrim() allocates memory (using malloc(3)) and returns a
copy of ’s1’ with characters from ’set’ removed from the beginning and the end.
s1: The string to be trimmed.
set: The string containing the set of characters to be removed.
Return value "the trimmed string" or NULL if the allocation fails.
*/
char	*ft_strtrim(char const *s1, char const *set)
{
	char	*strimmed;
	int		start;
	int		end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && is_in_set(s1[start], set))
		start += 1;
	end = ft_strlen(s1);
	while (end > start && is_in_set(s1[end - 1], set))
		end -= 1;
	strimmed = malloc((end - start) + 1);
	if (!strimmed)
		return (NULL);
	ft_strlcpy(strimmed, (s1 + start), (end - start) + 1);
	return (strimmed);
}

// char	*ft_strtrim(char const *s1, char const *set)
// {
// 	char	*strimmed;
// 	int		start;
// 	int		end;
// 	int		i;

// 	if (!s1 || !set)
// 		return (NULL);
// 	start = 0;
// 	while (s1[start] && is_in_set(s1[start], set))
// 		start += 1;
// 	end = ft_strlen(s1);
// 	while (end > start && is_in_set(s1[end - 1], set))
// 		end -= 1;
// 	strimmed = malloc((end - start) + 1);
// 	if (!strimmed)
// 		return (NULL);
// 	i = 0;
// 	while (i < (end - start))
// 	{
// 		strimmed[i] = s1[start + i];
// 		i += 1;
// 	}
// 	strimmed[i] = '\0';
// 	return (strimmed);
// }

// int	main(void)
// {
// 	char const	*str1;
// 	char const	*str2;

// 	str1 = "xxx42xxxx";
// 	str2 = "x";
// 	printf("%s is deleted from %s\nResult : %s\n",
// 		str2, str1, ft_strtrim(str1, str2));
// 	return (0);
// }

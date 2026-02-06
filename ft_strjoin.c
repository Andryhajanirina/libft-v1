/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 10:32:35 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/05 12:32:29 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
ft_strjoin() function allocates memory using malloc and returns a new string,
which is the result of concatenating ’s1’ and ’s2’.
Return Value :
	The new string.
	NULL if the allocation fails.
*/
char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*sjoin;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return (NULL);
	sjoin = malloc(ft_strlen(s1) + ft_strlen(s2) +1);
	if (!sjoin)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		sjoin[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != '\0')
	{
		sjoin[i] = s2[j];
		i++;
		j++;
	}
	sjoin[i] = '\0';
	return (sjoin);
}

// int	main(void)
// {
// 	const char	*s1;
// 	const char	*s2;
// 	char		*sjoin;

// 	s1 = "test";
// 	s2 = "part2";
// 	sjoin = ft_strjoin(s1, s2);
// 	printf("%s\n", sjoin);
// 	free(sjoin);
// 	return (0);
// }

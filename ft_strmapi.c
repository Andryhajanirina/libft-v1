/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 02:40:46 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/05 12:53:52 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Applies the function f to each character of the string s,
passing its index as the first argument and the character itself as the second.
A new string is created (using malloc(3)) to store the results
from the successive applications of f.
Parametters : 
	s: The string to iterate over.
	f: The function to apply to each character.
Return value :
	The string created from the successive applications of ’f’.
	Returns NULL if the allocation fails.
*/
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*result;
	unsigned int	i;

	if (!s || !f)
		return (NULL);
	result = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!result)
		return (NULL);
	i = 0;
	while (s[i])
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}

// char my_map(unsigned int i, char c) {
// 	return (c + i); // Shifts every character
// }

// char    test(unsigned int i, char str)
// {
//     printf("My inner function2: index = %d and %c\n", i, str);
//     return (str);
// }

// char    test(unsigned int i, char str)
// {
//     printf("My inner function: index = %d and %c\n", i, str);
//     return (str);
// }

// int	main(void)
// {
// 	char const *s1;
// 	char *mystr;
//     char *p_strmapi1;

// 	s1 = "Hello 42KL";
//     p_strmapi1 = ft_strmapi(s1,test);
// 	printf("Result : %s\n", p_strmapi1);

// 	mystr = ft_strmapi("abc", my_map);
// 	printf("Result : %s\n", mystr);
// 	return (0);
// }
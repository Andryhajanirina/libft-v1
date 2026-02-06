/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 05:24:43 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/05 12:21:54 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Applies the function ’f’ to each character of the string passed as argument,
passing its index as the first argument. Each character is passed by address
to ’f’ so it can be modified if necessary.
Return Value :
	s: The string to iterate over.
	f: The function to apply to each characte
*/
void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	if (s && f)
	{
		while (s[i])
		{
			f(i, &s[i]);
			i++;
		}
	}
}

// // Fonction pour mettre en majuscule si l'index est pair
// void modif_char(unsigned int i, char *c) {
//     if (i % 2 == 0)
//         *c = ft_toupper((unsigned char)*c);
// }

// int main() {
//     char str[] = "bonjour";
//     ft_striteri(str, modif_char);
//     printf("%s\n", str); // Affiche: BoNjOuR
//     return 0;
// }

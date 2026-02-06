/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 08:33:49 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/29 10:04:05 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
}

// int	main(void)
// {
// 	char	*texte;

// 	texte = "Test sur stdout\n";
// 	ft_putstr_fd(texte, 1);
// 	ft_putstr_fd("Test sur stderr\n", 2);
// 	ft_putstr_fd("", 1);
// 	return (0);
// }

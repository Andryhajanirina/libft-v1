/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 07:49:50 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/29 08:27:05 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
ft_putchar_fd write the character ’c’ to the specified file descriptor fd.
Parameters :
	c: The character to output.
	fd: The file descriptor on which to write.
Return value : None;
External function : write
*/
void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

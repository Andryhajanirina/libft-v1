/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 08:58:43 by andry-ha          #+#    #+#             */
/*   Updated: 2026/01/22 15:02:37 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
ft_isascii returns a nonzero value if c is an ASCII character
(in the range 0x00 - 0x7F).
If not, the function returns zero value
*/
int	ft_isascii(int c)
{
	if (c >= 0x00 && c <= 0x7f)
		return (1);
	return (0);
}

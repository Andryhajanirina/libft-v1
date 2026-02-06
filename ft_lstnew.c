/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 09:46:37 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/04 13:39:08 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Allocates memory (using malloc(3)) and returns a new node.
The ’content’ member variable is initialized with the given parameter ’content’.
The variable ’next’ is initialized to NULL.
content: The content to store in the new node.
Return value : A pointer to the new node
*/
t_list	*ft_lstnew(void *content)
{
	t_list	*result;

	result = malloc(sizeof(t_list));
	if (!result)
		return (NULL);
	result->content = content;
	result->next = NULL;
	return (result);
}

// int	main(void)
// {
// 	int		value;
// 	char	*nom;
// 	t_list	*node;
// 	t_list	*node2;

// 	value = 42;
// 	nom = "Andry";
// 	node = ft_lstnew(&value);
// 	node2 = ft_lstnew(nom);
// 	if (!node)
// 		return (1);
// 	if (!node2)
// 		return (1);
// 	printf("Valeur stockée : %d\n", *(int *)node->content);
// 	printf("Valeur stockée : %s\n", (char *)node2->content);
// 	free(node);
// 	free(node2);
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andry-ha <andry-ha@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 13:49:07 by andry-ha          #+#    #+#             */
/*   Updated: 2026/02/04 14:37:04 by andry-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// static void	print_list(t_list *lst)
// {
//     while (lst)
//     {
//         printf("%s -> ", (char *)lst->content);
//         lst = lst->next;
//     }
//     printf("NULL\n");
// }

/*
The function ft_lstadd_back adds the node ’new’ at the end of the list
Parameters :
	lst: The address of a pointer to the first node of a list.
	new: The address of a pointer to the node to be added.
*/
void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	last = ft_lstlast(*lst);
	if (!last)
		*lst = new;
	else
		last->next = new;
}

// int	main(void)
// {
// 	t_list	*myList;
// 	t_list	*tmp;
//     t_list	*n1;
//     t_list	*n2;
//     t_list	*n3;

// 	myList = NULL;
// 	n1 = ft_lstnew("Titi");
// 	n2 = ft_lstnew("Rabe");
// 	n3 = ft_lstnew("Toto");
// 	ft_lstadd_back(&myList, n1);
// 	if (myList)
// 		print_list(myList);
// 	ft_lstadd_back(&myList, n2);
// 	if (myList)
// 		print_list(myList);
// 	ft_lstadd_back(&myList, n3);
// 	if (myList)
// 		print_list(myList);
// 	while (myList)
// 	{
// 		tmp = myList->next;
// 		free(myList);
// 		myList = tmp;
// 	}
// 	return 0;
// }
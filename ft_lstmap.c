/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 21:47:54 by muhamoz           #+#    #+#             */
/*   Updated: 2026/02/17 23:29:18 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*f(void *content)
{
	char	*a;
	int		i;

	a = ft_strdup((char *)content);
	i = 0;
	while (a[i])
	{
		a[i] -= 32;
		i++;
	}
	return (a);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
// Hello World
// hello world

// int main()
// {
// 	t_list *root = ft_lstnew(ft_strdup("hello"));
// 	t_list *root2 = ft_lstnew(ft_strdup("world"));

// 	ft_lstadd_back(&root, root2);

// 	t_list *temp;
// 	temp = ft_lstmap(root, f, free);

// 	print_list(temp);
// 	print_list(root);

// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_lists_one.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 23:47:50 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 23:53:29 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_newnode(int val)
{
	t_stack	*node;

	node = malloc (sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = val;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	ft_lstadd_front(t_stack **lst, t_stack *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	if (*lst)
		(*lst)->prev = new;
	(*lst) = new;
}

void	ft_remove_front(t_stack **stack)
{
	t_stack	*temp;

	if (!stack || !*stack)
		return ;
	temp = *stack;
	*stack = (*stack)->next;
	if (*stack)
		(*stack)->prev = NULL;
	free (temp);
}

void	ft_lstadd_back(t_stack **stack, t_stack *new)
{
	t_stack	*temp;

	if (!stack || !new)
		return ;
	if (!*stack)
	{
		*stack = new;
		new->next = NULL;
		new->prev = NULL;
		return ;
	}
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
	new->prev = temp;
	new->next = NULL;
}

void	ft_remove_back(t_stack **lst)
{
	t_stack	*tmp;

	if (!lst || !*lst)
		return ;
	if (!((*lst)->next))
	{
		free (*lst);
		*lst = NULL;
		return ;
	}
	tmp = *lst;
	while (tmp->next->next)
		tmp = tmp->next;
	free (tmp->next);
	tmp->next = NULL;
}

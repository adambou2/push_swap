/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:45:21 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/21 18:49:01 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_size(t_stack *stack)
{
	t_stack	*current;
	size_t	i;

	if (!stack)
		return (0);
	i = 1;
	current = stack->next;
	while (current != stack)
	{
		i++;
		current = current->next;
	}
	return (i);
}

static void	init(t_stack *stack)
{
	t_stack	*current;

	current = stack;
	while (1)
	{
		current->index = -1;
		current = current->next;
		if (current == stack)
			break ;
	}
}

static void	assign_index(t_stack *stack)
{
	t_stack	*current;
	t_stack	*small;
	size_t	size;
	size_t	i;
	
	i = 0;
	size = ft_size(stack);
	while (i < size)
	{
		current = stack;
		small = NULL;
		while (1)
		{
			if (current->index == -1
				&& (small == NULL || small->value > current->value))
				small = current;
			current = current->next;
			if (current == stack)
				break ;
		}
		small->index = i;
		i++;
	}
}

void	ft_index(t_stack *stack)
{
	if (!stack)
		return ;
	init(stack);
	assign_index(stack);
}

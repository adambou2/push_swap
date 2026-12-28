/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:45:21 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/28 22:59:17 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	assign_index(t_stack *stack)
{
	t_stack	*current;
	t_stack	*small;
	size_t	size;
	size_t	i;

	i = 0;
	size = stack_size(stack);
	while (i < size)
	{
		current = stack;
		small = NULL;
		while (current)
		{
			if (current->index == -1
				&& (small == NULL || small->value > current->value))
				small = current;
			current = current->next;
		}
		small->index = i;
		i++;
	}
}

void	ft_index(t_stack *stack)
{
	t_stack	*current;

	
	if (!stack)
		return ;
	current = stack;
	while (current)
	{
		current->index = -1;
		current = current->next;
	}
	assign_index(stack);
}

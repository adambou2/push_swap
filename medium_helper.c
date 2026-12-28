/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_helper.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 02:20:41 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/28 03:14:59 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*get_last(t_stack *stack)
{
	while (stack && stack->next)
		stack = stack->next;
	return (stack);
}

int	find_node(t_stack *stack, int min, int max)
{
	int		i;
	t_stack	*top;
	t_stack	*bottom;

	i = 0;
	top = stack;
	bottom = get_last(stack);
	while (top)
	{
		if (top->index >= min && top->index <= max)
			return (i);
		if (bottom->index >= min && bottom->index <= max)
			return (-(i + 1));
		top = top->next;
		bottom = bottom->prev;
		i++;
	}
	return (0);
}

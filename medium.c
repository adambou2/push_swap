/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:34:55 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/28 22:55:15 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_b(t_stack **stack_b, int moves)
{
	while (moves > 0)
	{
		ft_rotate_b(stack_b);
		moves--;
	}
	while (moves < 0)
	{
		ft_reverse_rotate_b(stack_b);
		moves++;
	}
}

static void	push_to_b(t_stack **stack_a, t_stack **stack_b, int chunk_size)
{
	int	pushed;
	int	start;
	int	is_low;

	pushed = 0;
	while ((*stack_a))
	{
		start = (pushed / chunk_size) * chunk_size;
		while ((*stack_a)->index >= start + chunk_size)
			ft_rotate_a(stack_a);
		is_low = ((*stack_a)->index < start + chunk_size / 2);
		ft_push_b(stack_a, stack_b);
		if (is_low)
			ft_rotate_b(stack_b);
		pushed++;
	}
}

static void	push_to_a(t_stack **stack_a, t_stack **stack_b)
{
	int	max;

	while (*stack_b)
	{
		max = stack_size(*stack_b) - 1;
		rotate_b(stack_b, find_pos(*stack_b, max - 1, max));
		ft_push_a(stack_a, stack_b);
		if ((*stack_a)->index != max)
		{
			rotate_b(stack_b, find_pos(*stack_b, max, max));
			ft_push_a(stack_a, stack_b);
			ft_swap_a(stack_a);
		}
	}
}

void	meduim(t_stack **stack_a, t_stack **stack_b)
{
	int	chunk_size;

	if (!stack_a || !*stack_a)
		return ;
	ft_index(*stack_a);
	chunk_size = ft_chunk_size(stack_size(*stack_a)) * 5 / 2;
	push_to_b(stack_a, stack_b, chunk_size);
	push_to_a(stack_a, stack_b);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 13:33:35 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/31 08:41:55 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_to_a(t_stack **stack_a, t_stack **stack_b)
{
	while (*stack_b)
	{
		ft_push_a(stack_a, stack_b);
	}
}

void	complex(t_stack **stack_a, t_stack **stack_b)
{
	int	i;
	int	max;
	int	bit;
	int size;
	
	if (!stack_a || !*stack_a)
		return ;
	bit = 0;
	max = stack_size(*stack_a) - 1;
	ft_index(*stack_a);
	while ((max >> bit) != 0)
	{
		i = 0;
		size = stack_size(*stack_a);
		while (i < size)
		{
			if (((*stack_a)->index >> bit) & 1)
				ft_rotate_a(stack_a);
			else
				ft_push_b(stack_a, stack_b);
			i++;
		}
		push_to_a(stack_a, stack_b);
		bit++;
	}
}

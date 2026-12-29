/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 09:42:34 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/29 09:42:34 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_algo(t_stack **stack_a, t_stack **stack_b, size_t sta_size)
{
	size_t	i;
	size_t	track;

	while (*stack_a)
	{
		i = 0;
		ft_minimum(stack_a, &track);
		if (track <= sta_size / 2)
		{
			while (i < track)
			{
				ft_rotate_a(stack_a);
				i++;
			}
		}
		else if (track > sta_size / 2)
		{
			while (i < sta_size - track)
			{
				ft_reverse_rotate_a(stack_a);
				i++;
			}
		}
		ft_push_b(stack_a, stack_b);
		sta_size--;
	}
	while (*stack_b)
		ft_push_a(stack_a, stack_b);
}

void	ft_minimum(t_stack **stack_a, size_t *track)
{
	size_t	rotations;
	t_stack	*temp;
	t_stack	*minimum;

	*track = 0;
	rotations = 0;
	minimum = *stack_a;
	temp = (*stack_a)->next;
	while (temp)
	{
		rotations++;
		if (minimum->val > temp->val)
		{
			minimum = temp;
			*track = rotations;
		}
		temp = temp->next;
	}
}

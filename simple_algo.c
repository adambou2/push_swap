/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 00:06:22 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/28 03:14:38 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_algo(t_stack **stack_a, t_stack **stack_b, size_t stack_size)
{
	size_t	track;
	t_stack	*temp;

	track = 1;
	temp = (*stack_a)->next;
	while (temp)
	{
		if ((*stack_a)->value > temp->value)
		{
			if (track < stack_size / 2)
			{
				while (track > 0)
				{
					ft_rotate_a(stack_a);
					track--;
				}
			}
			else if (track >= stack_size / 2)
			{
				while (track > 0)
				{
					ft_reverse_rortate_a(stack_a);
					track--;
				}
			}
			ft_push_b(stack_a, stack_b);
		}
		temp = temp->next;
	}
}

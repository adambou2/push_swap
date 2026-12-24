/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   meduim.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:34:55 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/24 23:19:40 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	meduim(t_stack *stack_a, t_stack *stack_b)
{
	size_t	i;
	size_t	size;
	t_stack	*current;

	i = 0;
	size = ft_size(stack_a);
	ft_index(stack_a);
	while (i < size)
	{
		if (chunk_range(size, stack_a->index) && current != stack_a)
			ra(current);
		if (chunk_range(size, stack_a->index) && current == stack_a)
			pb(stack_a, stack_b);
		i++;
	}
	i = 0;
	while (i < size)
	{
		if ()
	}
}

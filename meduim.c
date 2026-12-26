/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   meduim.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:34:55 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 23:20:44 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_chunk_size(size_t size)
{
	size_t	count;

	count = ft_sqrt(size);
	if (count == 0)
		return (0);
	return ((size + count - 1) / count);
}

void	meduim(t_stack *stack_a, t_stack *stack_b)
{
	size_t	i;
	size_t	j;
	size_t	size;
	size_t	chunk_size;
	t_stack	*current;

	i = 0;
	size = ft_size(stack_a);
	ft_index(stack_a);
	chunk_size = ft_chunk_size(size);
	while (i < chunk_size)
	{
		while (j < size)
		{
			if (chunk_range(i, stack_a->index, chunk_size)
				&& current != stack_a)
				ra(current);
			if (chunk_range(i, stack_a->index, chunk_size)
				&& current == stack_a)
				pb(stack_a, stack_b);
		}
		i++;
	}
}

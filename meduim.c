/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   meduim.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:34:55 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 15:56:18 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_chunk_size(size_t size)
{
	size_t	count;

	count = ft_sqrt(size);
	if (count == 0)
		return (0);
	return ((size + count - 1) / count);
}

void	push_to_b(size_t chunk_size, size_t size,
	t_stack *stack_a, t_stack *stack_b)
{
	size_t	i;
	t_stack	*current;

	current = stack_a;
	i = 0;
	while (i * chunk_size < size)
	{
		while (1)
		{
			if (chunk_range(i, stack_a->index, chunk_size)
				&& current != stack_a)
				pb(stack_a, stack_b);
			else
				ra(stack_a);
				current = current->next;
			if (current == stack_a)
				break ;
		}
		i++;
	}
}

void	meduim(t_stack *stack_a, t_stack *stack_b)
{
	size_t	size;
	size_t	chunk_size;

	size = ft_size(stack_a);
	ft_index(stack_a);
	chunk_size = ft_chunk_size(size);
	push_to_b(chunk_size, size, stack_a, stack_b);
	push_to_a();
}

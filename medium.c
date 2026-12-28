/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:34:55 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/28 03:00:16 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_to_b(size_t chunk_size, size_t size,
	t_stack **stack_a, t_stack **stack_b)
{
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

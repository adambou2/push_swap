/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:44:19 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/28 03:16:01 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_size(t_stack *stack)
{
	t_stack	*current;
	size_t	i;

	if (!stack)
		return (0);
	i = 1;
	current = stack->next;
	while (current != stack)
	{
		i++;
		current = current->next;
	}
	return (i);
}

int	chunk_range(size_t index, size_t chunk_index, size_t chunk_size)
{
	size_t	max;
	size_t	min;

	min = chunk_index * chunk_size;
	max = min + chunk_size - 1;
	if (index >= min && index <= max)
		return (1);
	return (0);
}

size_t	ft_sqrt(size_t n)
{
	size_t	i;

	i = 1;
	while (i <= n / i)
		i++;
	return (i - 1);
}

size_t	ft_chunk_size(size_t size)
{
	size_t	count;

	count = ft_sqrt(size);
	if (count == 0)
		return (0);
	return ((size + count - 1) / count);
}

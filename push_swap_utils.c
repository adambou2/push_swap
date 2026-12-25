/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:44:19 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 15:51:46 by abouhou          ###   ########.fr       */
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

size_t	ft_sqrt(size_t n)
{
	size_t	i;

	i = 1;
	while (i <= n / i)
		i++;
	return (i - 1);
}

int	chunk_range(size_t chunk_index, size_t index, size_t chunk_size)
{
	size_t	max;
	size_t	min;

	min = count * chunk_size;
	max = min + chunk_size - 1;
	if (index >= min && index <= max)
		return (1);
	return (0);
}

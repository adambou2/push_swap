/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:44:19 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/24 15:35:15 by abouhou          ###   ########.fr       */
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

size_t	ft_chunk_size(size_t size)
{
	size_t	chunk;

	chunk = ft_sqrt(size);
	if (chunk == 0)
		return (0);
	return ((size + chunk - 1) / chunk);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:44:19 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/21 22:54:05 by abouhou          ###   ########.fr       */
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

int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	if (n < 0)
		return (0);
	while (i * i < n)
		i++;
	if (i * i == n)
		return (i);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_second.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 23:56:07 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 23:57:35 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate_a(t_stack **stack_a)
{
	t_stack	*temp;
	t_stack	*save;

	if (!(*stack_a) || !(*stack_a)->next)
		return ;
	temp = *stack_a;
	save = (*stack_a)->next;
	while (temp->next)
		temp = temp->next;
	temp->next = *stack_a;
	(*stack_a)->prev = temp;
	(*stack_a)->next = NULL;
	*stack_a = save;
	(*stack_a)->prev = NULL;
	write (1, "ra\n", 3);
}

void	ft_rotate_b(t_stack **stack_b)
{
	t_stack	*temp;
	t_stack	*save;

	if (!(*stack_b) || !(*stack_b)->next)
		return ;
	temp = *stack_b;
	save = (*stack_b)->next;
	while (temp->next)
		temp = temp->next;
	temp->next = *stack_b;
	(*stack_b)->prev = temp;
	(*stack_b)->next = NULL;
	*stack_b = save;
	(*stack_b)->prev = NULL;
	write (1, "rb\n", 3);
}

void	ft_rotate_both(t_stack **stack_a, t_stack **stack_b)
{
	ft_rotate_a(stack_a);
	ft_rotate_b(stack_b);
}

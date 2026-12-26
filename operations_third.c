/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_third.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 23:57:48 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 23:58:09 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_rotate_a(t_stack **stack_a)
{
	t_stack	*temp;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	temp = *stack_a;
	while (temp->next)
		temp = temp->next;
	temp->prev->next = NULL;
	temp->prev = NULL;
	temp->next = *stack_a;
	(*stack_a)->prev = temp;
	*stack_a = temp;
	write (1, "rra\n", 4);
}

void	ft_reverse_rotate_b(t_stack **stack_b)
{
	t_stack	*temp;

	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	temp = *stack_b;
	while (temp->next)
		temp = temp->next;
	temp->prev->next = NULL;
	temp->prev = NULL;
	temp->next = *stack_b;
	(*stack_b)->prev = temp;
	*stack_b = temp;
	write (1, "rrb\n", 4);
}

void	ft_reverse_rotate_both(t_stack **stack_a, t_stack **stack_b)
{
	ft_reverse_rotate_a (stack_a);
	ft_reverse_rotate_b (stack_b);
}

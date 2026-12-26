/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_first.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 23:55:25 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 23:57:16 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push_b(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*temp;

	if (!stack_a || !*stack_a || !stack_b)
		return ;
	temp = *stack_a;
	*stack_a = (*stack_a)->next;
	if (*stack_a)
		(*stack_a)->prev = NULL;
	temp->next = NULL;
	temp->prev = NULL;
	ft_lstadd_front(stack_b, temp);
	write (1, "pb\n", 3);
}

void	ft_push_a(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*temp;

	if (!stack_b || !*stack_b || !stack_a)
		return ;
	temp = *stack_b;
	*stack_b = (*stack_b)->next;
	if (*stack_b)
		(*stack_b)->prev = NULL;
	temp->next = NULL;
	temp->prev = NULL;
	ft_lstadd_front(stack_a, temp);
	write (1, "pa\n", 3);
}

void	ft_swap_a(t_stack **stack_a)
{
	t_stack	*temp;

	if (!stack_a || !(*stack_a) || !((*stack_a)->next))
		return ;
	temp = (*stack_a)->next;
	(*stack_a)->prev = (*stack_a)->next;
	(*stack_a)->next = (*stack_a)->next->next;
	temp->prev = NULL;
	temp->next = (*stack_a);
	*stack_a = temp;
	if ((*stack_a)->next->next)
		(*stack_a)->next->next->prev = (*stack_a)->next;
	write (1, "sa\n", 3);
}

void	ft_swap_b(t_stack **stack_b)
{
	t_stack	*temp;

	if (!stack_b || !(*stack_b) || !((*stack_b)->next))
		return ;
	temp = (*stack_b)->next;
	(*stack_b)->prev = (*stack_b)->next;
	(*stack_b)->next = (*stack_b)->next->next;
	temp->prev = NULL;
	temp->next = (*stack_b);
	*stack_b = temp;
	if ((*stack_b)->next->next)
		(*stack_b)->next->next->prev = (*stack_b)->next;
	write (1, "sb\n", 3);
}

void	ft_swap_both(t_stack **stack_a, t_stack **stack_b)
{
	ft_swap_a(stack_a);
	ft_swap_b(stack_b);
}

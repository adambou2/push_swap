/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   choose_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 18:09:28 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/30 18:09:28 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	choose_algo(t_stack **stack_a, t_stack **stack_b,
			size_t sta_size, size_t strat)
{
    if (stack_sorted(*stack_a))
        return ;
    if (strat == 1 || compute_disorder(*stack_a) < 0.2)
        simple_algo(stack_a, stack_b, sta_size);
    if (strat == 2 || (compute_disorder(*stack_a) < 0.5 && compute_disorder(*stack_a) >= 0.2))
		medium(stack_a, stack_b);
    if (strat == 3 || compute_disorder(*stack_a) >= 0.5)
		complex(stack_a, stack_b);
}

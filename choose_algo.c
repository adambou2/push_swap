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
    double  d;

    d = compute_disorder(*stack_a);
    if (stack_sorted(*stack_a))
        return ;
    if (strat == 1 || (strat == 0 && d < 0.2))
        simple_algo(stack_a, stack_b, sta_size);
    else if (strat == 2 || (strat == 0 && d < 0.5))
		medium(stack_a, stack_b);
    else
		complex(stack_a, stack_b);
}

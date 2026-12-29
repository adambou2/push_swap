#include "push_swap.h"

void    choose_algo(t_stack **stack_a, t_stack **stack_b, size_t sta_size, size_t strat)
{
    if (stack_sorted(*stack_a))
        return ;
    if (strat == 1 || sta_size <= 5)
        simple_algo(stack_a, stack_b, sta_size);
}
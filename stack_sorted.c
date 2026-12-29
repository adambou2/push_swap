#include "push_swap.h"

int stack_sorted(t_stack *stack)
{
    if (!stack)
        return (0);
    while (stack->next)
    {
        if (stack->val > stack->next->val)
            return (0);
        stack = stack->next;
    }
    return (1);
}
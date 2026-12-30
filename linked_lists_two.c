#include "push_swap.h"

size_t  stack_size(t_stack *stack)
{
    size_t  len;

    len = 0;
    while (stack)
    {
        len++;
        stack = stack->next;
    }
    return (len);
}

void    ft_lstclear(t_stack *stack)
{
    t_stack *temp;

    while (stack)
    {
        temp = stack->next;
        free (stack);
        stack = temp;
    }
}
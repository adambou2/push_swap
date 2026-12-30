#include "push_swap.h"

double  compute_disorder(t_stack *stack)
{
    t_stack *temp;
    size_t  mistakes;
    size_t  total_pairs;

    mistakes = 0;
    total_pairs = 0;
    while (stack)
    {
        temp = stack->next;
        while (temp)
        {
            total_pairs++;
            if (stack->val > temp->val)
                mistakes++;
            temp = temp->next;
        }
        stack = stack->next;
    }
    if (total_pairs == 0)
        return (0.0);
    return ((double)mistakes / total_pairs);
}
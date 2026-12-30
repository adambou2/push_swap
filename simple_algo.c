#include "push_swap.h"

static void    ft_minimum(t_stack **stack_a, size_t *track);
static void    three_numbers(t_stack **stack);

void    simple_algo(t_stack **stack_a, t_stack **stack_b, size_t sta_size)
{
    size_t  i;
    size_t track;

    if (sta_size == 3)
	{
		three_numbers(stack_a);
        return ;
	}
    while (*stack_a)
    {
        i = 0;
        ft_minimum(stack_a, &track);
        while (track <= sta_size / 2 && i < track)
        {
            ft_rotate_a(stack_a);
            i++;
        }
        while (track > sta_size / 2 && i < sta_size - track)
        {
            ft_reverse_rotate_a(stack_a);
            i++;
        }
        ft_push_b(stack_a, stack_b);
        sta_size--;
    }
    while (*stack_b)
        ft_push_a(stack_a, stack_b);
}

static void    ft_minimum(t_stack **stack_a, size_t *track)
{
    size_t  rotations;
    t_stack *temp;
    t_stack *minimum;

    *track = 0;
    rotations = 0;
    minimum = *stack_a;
    temp = (*stack_a)->next;
    while (temp)
    {
        rotations++;
        if (minimum->val > temp->val)
        {
            minimum = temp;
            *track = rotations;
        }
        temp = temp->next;
    }
}

static void    three_numbers(t_stack **stack)
{
    int x;
    int y;
    int z;

    x = (*stack)->val;
    y = (*stack)->next->val;
    z = (*stack)->next->next->val;
    if (x > y && y < z && x < z)
        ft_swap_a(stack);
    else if (x > y && y > z)
    {
        ft_swap_a(stack);
        ft_reverse_rotate_a(stack);
    }
    else if (x > y && x > z)
        ft_rotate_a(stack);
    else if (y > z && x < z)
    {
        ft_swap_a(stack);
        ft_rotate_a(stack);
    }
    else if (y > z)
        ft_reverse_rotate_a(stack);
}
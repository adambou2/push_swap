void    simple_algo(t_stack **stack_a, t_stack **stack_b, size_t sta_size)
{
    size_t  track;
    t_stack temp;

    track = 1;
    temp = (*stack_a)->next;
    while (temp)aa
    {
        if ((*stack_a)->val > temp->val)
        {
            if (track < sta_size / 2)
                while (track > 0)
                {
                   ft_rortate_a(&stack_a);
                   track--;
                }
            else if (track >= sta_size / 2)
                while (track > 0)
                {
                    ft_reverse_rortate_a(&stack_a);
                    track--;
                }
            ft_push_b(&stack_a, &stack_b);
        }
        temp = temp->next;
    }
}
void    choose_algo(t_stack **stack_a, t_stack **stack_b, size_t sta_size)
{
    if (sta_size <= 5)
        simple_algo(&stack_a, &stack_b, sta_size);
}
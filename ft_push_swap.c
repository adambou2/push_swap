/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:54:21 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/21 22:54:22 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int ac, char **av)
{
    int     i;
    int     o;
    int     j;
    char    **arr;
    int     *stack;
    t_stack *stack_a;
    t_stack *stack_b;

    stack_a = NULL;
    stack_b = NULL;
    i = 1;
    o = 0;
    stack = malloc (ac * sizeof(int));
    if (!stack)
        return (0);
    while (i < ac)
    {
        j = 0;
        arr = ft_split(av[i++], ' ');
        while (arr[j])
        {
            if (!ft_valid_number(arr[j]))
            {
                write (2, "Error", 5);
                return (0);
            }
            stack[o++] = ft_atoi(arr[j++]);
        }
    }
    if (!ft_check_duplicates(stack))
    {
        write (2, "Error", 5);
        return (0);
    }
    o = 0;
    while (stack[o])
        ft_lstadd_front(&stack_a, ft_newnode(stack[o++]));





    printf ("%d ", stack_a->value);
    printf ("%d ", stack_a->next->value);
    printf ("%d ", stack_a->next->next->value);
    // printf ("%d ", stack_a->next->next->next->value);
    
    // for (int u = 0; u < o; u++)
    //     printf("%d ", stack[u]);
}
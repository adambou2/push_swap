/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 00:02:50 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/30 17:47:54 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
#include <string.h>

typedef struct s_stack
{
    int             val;
    int				index;
    struct s_stack  *next;
    struct s_stack  *prev;
}   t_stack;


char    **ft_split(char const *s, char c);
void    ft_strategy_flags(char **av, size_t *count, size_t *strat, int *i);
int     stack_sorted(t_stack *stack);
void    ft_initialize(int ac, char **av, t_stack **stack_a, int *i);
void    ft_push_b(t_stack **stack_a, t_stack **stack_b);
void    ft_push_a(t_stack **stack_a, t_stack **stack_b);
void    ft_swap_a(t_stack **stack_a);
void    ft_swap_b(t_stack **stack_b);
void    ft_swap_both(t_stack **stack_a, t_stack **stack_b);
void    ft_rotate_a(t_stack **stack_a);
void    ft_rotate_b(t_stack **stack_b);
void    ft_rotate_both(t_stack **stack_a, t_stack **stack_b);
void    ft_reverse_rotate_a(t_stack **stack_a);
void    ft_reverse_rotate_b(t_stack **stack_b);
void    ft_reverse_rotate_both(t_stack **stack_a, t_stack **stack_b);
int     ft_valid_number(char *str);
int	    ft_atoi(const char *str);
void	ft_check_duplicates(t_stack *stack_a);
t_stack *ft_newnode(int val);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
void	ft_lstadd_back(t_stack **stack, t_stack *new);
void	ft_push_a(t_stack **stack_a, t_stack **stack_b);
void	ft_push_b(t_stack **stack_b, t_stack **stack_b);
void	ft_swap_both(t_stack **stack_a, t_stack **stack_b);
void	ft_rotate_both(t_stack **stack_a, t_stack **stack_b);
void	ft_reverse_rotate_both(t_stack **stack_a, t_stack **stack_b);
void	simple_algo(t_stack **stack_a, t_stack **stack_b, size_t size);
#endif
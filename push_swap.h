/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 00:02:50 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/30 18:35:05 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

void	faileur(void);
size_t	ft_sqrt(size_t n);
t_stack	*ft_newnode(int val);
int		stack_sorted(t_stack *stack);
void	ft_index(t_stack *stack);
int		ft_atoi(const char *str);
t_stack	*get_last(t_stack *stack);
size_t	stack_size(t_stack *stack);
int		ft_valid_number(char *str);
size_t	ft_chunk_size(size_t size);
void    ft_lstclear(t_stack *stack);
void	ft_swap_a(t_stack **stack_a);
void	ft_swap_b(t_stack **stack_b);
int		stack_sorted(t_stack *stack);
void    ft_remove_back(t_stack **lst);
void	ft_rotate_a(t_stack **stack_a);
void	ft_rotate_b(t_stack **stack_b);
void    ft_remove_front(t_stack **stack);
double  compute_disorder(t_stack *stack);
char	**ft_split(char const *s, char c);
void	ft_reverse_rotate_a(t_stack **stack_a);
void	ft_reverse_rotate_b(t_stack **stack_b);
double	compute_disorder(int *stack, size_t size);
int		find_pos(t_stack *stack, int min, int max);
int		ft_check_duplicates(int *arr, size_t count);
void	meduim(t_stack **stack_a, t_stack **stack_b);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
void	ft_lstadd_back(t_stack **stack, t_stack *new);
void	complex(t_stack **stack_a, t_stack **stack_b);
void	ft_push_a(t_stack **stack_a, t_stack **stack_b);
void	ft_push_b(t_stack **stack_a, t_stack **stack_b);
void	ft_swap_both(t_stack **stack_a, t_stack **stack_b);
void	ft_rotate_both(t_stack **stack_a, t_stack **stack_b);
void	ft_reverse_rotate_both(t_stack **stack_a, t_stack **stack_b);
void    simple_algo(t_stack **stack_a, t_stack **stack_b, size_t sta_size);
void    choose_algo(t_stack **stack_a, t_stack **stack_b,
			size_t sta_size, size_t strat);
#endif
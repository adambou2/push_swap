/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:52:35 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/24 23:19:54 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

char	**ft_split(char const *s, char c);
int		ft_valid_number(char *str);
int		ft_atoi(const char *str);
int		ft_check_duplicates(int *arr);
t_stack	*ft_newnode(int val);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
void	meduim(t_stack *stack_a, t_stack *stack_b);
size_t	ft_size(t_stack *stack);
void	ft_index(t_stack *stack);
int		ft_sqrt(int n);
void	faileur(void);
#endif
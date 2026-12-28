/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 00:02:50 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/26 00:05:27 by abouhou          ###   ########.fr       */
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

char	**ft_split(char const *s, char c);
int		ft_valid_number(char *str);
int		ft_atoi(const char *str);
int		ft_check_duplicates(int *arr, size_t count);
t_stack	*ft_newnode(int val);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
void	faileur(void);
double	compute_disorder(int *stack, size_t size);
void	ft_lstadd_back(t_stack **stack, t_stack *new);
void	ft_index(t_stack *stack);
size_t	ft_size(t_stack *stack);
size_t	ft_sqrt(size_t n);
int		chunk_range(size_t chunk_index, size_t index, size_t chunk_size);
#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 23:36:45 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/26 15:58:03 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	size_t	i;
	size_t	o;
	size_t	j;
	size_t	count;
	char	**arr;
	int		*stack;
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	i = 1;
	count = 0;
	if (ac < 2)
		return (0);
	while (i < ac)
	{
		j = 0;
		arr = ft_split(av[i++], ' ');
		while (arr[j])
		{
			free(arr[j++]);
			count++;
		}
		free(arr);
	}
	/* COUNT TEST
printf ("%d", count);*/
	stack = malloc (sizeof(int) * count);
	if (!stack)
		return (0);
	i = 1;
	o = 0;
	while (i < ac)
	{
		j = 0;
		arr = ft_split(av[i++], ' ');
		while (arr[j])
		{
			if (!ft_valid_number(arr[j]))
			{
				write (2, "Error\n", 6);
				return (0);
			}
			stack[o++] = ft_atoi(arr[j++]);
		}
	}
	if (!ft_check_duplicates(stack, count))
	{
		write (2, "Error\n", 6);
		return (0);
	}
/*STACK INITIAlIZATION*/
	o = 0;
	while (o < count)
		ft_lstadd_back (&stack_a, ft_newnode(stack[o++]));
/* STACK TEST
 printf (" %d", stack_a->value);
printf ("%d", stack_a->next->value);
printf ("%d", stack_a->next->next->value);
printf ("%d", stack_a->next->next->next->value);
printf ("%d", stack_a->next->next->next->next->value);
printf ("%d ", stack_a->next->next->next->next->next->value);
ft_push_b(&stack_a, &stack_b);
ft_push_b(&stack_a, &stack_b);
ft_push_b(&stack_a, &stack_b);
printf(" %d ", stack_b->value);
IS_SORTED ?
DISORDER TEST
printf ("%f ", compute_disorder(stack, count));
for (int te = 0; te < count; te++)
printf ("%d ", stack[te]);*/
}

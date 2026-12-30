/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 18:37:34 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/30 18:37:34 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t  count_args(int ac, char **av);
static void    ft_strategy_flags(char **av, size_t *count, size_t *strat, int *i);
static void    ft_initialize(int ac, char **av, t_stack **stack_a, int *i);

int main(int ac, char **av)
{
	int	 i;
	size_t  strat;
	size_t  count;
	t_stack *stack_a;
	t_stack *stack_b;

	stack_a = NULL;
	stack_b = NULL;
	strat == 0;
	if (ac < 2)
		return (0);
	count = count_args(ac, av);
	i = 1;
	ft_strategy_flags(av, &count, &strat, &i);
	ft_initialize(ac, av, &stack_a, &i);
	ft_check_duplicates(stack_a);
	choose_algo(&stack_a, &stack_b, stack_size(stack_a), strat);
	// // DEBUGGING
	// t_stack *test = stack_a;
	// while (test)
	// {
	//	 printf("%d ", test->val);
	//	 test = test->next;
	// }
	// printf("\n");
	ft_lstclear(stack_a);
	ft_lstclear(stack_b);
}

static size_t  count_args(int ac, char **av)
{
	int	 i;
	size_t  j;
	size_t  count;
	char	**arr;

	i = 1;
	count = 0;
	while (i < ac)
	{
		j = 0;
		arr = ft_split(av[i++], ' ');
		if (!arr[0])
			faileur();
		while (arr[j])
		{
			count ++;
			free (arr[j++]);
		}
		free (arr);
	}
	return (count);
}

static void	ft_strategy_flags(char **av, size_t *count, size_t *strat, int *i)
{
    if (av[1][0] == '-' && av[1][1] == '-')
    {
        if (!strcmp (av[1], "--simple"))
            *strat = 1;
        else if (!strcmp (av[1], "--medium"))
            *strat = 2;
        else if (!strcmp (av[1], "--complex"))
            *strat = 3;
        else if (!strcmp (av[1], "--adaptive"))
            *strat = 0;
        else
        {
            write (2, "Error\n", 6);
            exit (EXIT_FAILURE);
        }
        *i = 2;
        (*count)--;
    }
}

static void	ft_initialize(int ac, char **av, t_stack **stack_a, int *i)
{
	size_t  j;
	char	**arr;

	while (*i < ac)
	{
		j = 0;
		arr = ft_split(av[(*i)++], ' ');
		while (arr[j])
		{
			if (!ft_valid_number(arr[j]))
			{
				j = 0;
				while (arr[j])
					free (arr[j++]);
				free (arr);
				ft_lstclear (*stack_a);
				faileur();
			}
			ft_lstadd_back (&stack_a, ft_newnode(ft_atoi(arr[j])));
			free (arr[j++]);
		}
		free (arr);
	}
}

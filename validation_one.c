/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation_one.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 09:47:41 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/29 09:47:41 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_valid_number(char *str)
{
	int	i;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] > '9' || str[i] < '0')
			return (0);
		i++;
	}
	return (1);
}

int	ft_atoi(const char *str)
{
	int			i;
	int			sign;
	long long	res;

	i = 0;
	res = 0;
	sign = 1;
	while ((str[i] <= 13 && str[i] >= 9) || (str[i] == 32))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i] <= '9' && str[i] >= '0')
	{
		res = res * 10 + (str[i++] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			faileur();
	}
	return ((int)res * sign);
}

void	ft_check_duplicates(t_stack *stack_a)
{
	t_stack	*head;
	t_stack	*temp;

	head = stack_a;
	while (head)
	{
		temp = head->next;
		while (temp)
		{
			if (head->val == temp->val)
			{
				write (2, "Error\n", 6);
				exit (EXIT_FAILURE);
			}
			temp = temp->next;
		}
		head = head->next;
	}
}

void	faileur(void)
{
	write (2, "Error\n", 6);
	exit (EXIT_FAILURE);
}

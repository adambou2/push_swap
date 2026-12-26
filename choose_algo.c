/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   choose_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 23:22:09 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/25 23:22:23 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	choose_algo(t_stack **stack_a, t_stack **stack_b, size_t sta_size)
{
	if (sta_size <= 5)
		simple_algo(&stack_a, &stack_b, sta_size);
}

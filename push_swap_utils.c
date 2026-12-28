/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:44:19 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/28 20:02:16 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_sqrt(size_t n)
{
	size_t	i;

	i = 1;
	while (i <= n / i)
		i++;
	return (i - 1);
}

size_t	ft_chunk_size(size_t size)
{
	size_t	count;

	count = ft_sqrt(size);
	if (count == 0)
		return (0);
	return ((size + count - 1) / count);
}

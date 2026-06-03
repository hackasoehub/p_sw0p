/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 09:11:10 by psoe              #+#    #+#             */
/*   Updated: 2026/06/03 21:39:50 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_unindexed(t_stack *a)
{
	t_node	*current;
	int		min;

	current = a->top;
	min = INT_MAX;
	while (current)
	{
		if (current->index == -1 && current->value < min)
			min = current->value;
		current = current->next;
	}
	return (min);
}

static void	set_index(t_stack *a, int min_val, int idx)
{
	t_node	*current;

	current = a->top;
	while (current)
	{
		if (current->value == min_val)
		{
			current->index = idx;
			return ;
		}
		current = current->next;
	}
}

void	assign_indexes(t_stack *a)
{
	t_node	*current;
	int		idx;
	int		min_val;

	current = a->top;
	while (current)
	{
		current->index = -1;
		current = current->next;
	}
	idx = 0;
	while (idx < a->size)
	{
		min_val = find_min_unindexed(a);
		set_index(a, min_val, idx);
		idx++;
	}
}

static int	get_max_bits(int size)
{
	int	bits;
	int	max;

	bits = 0;
	max = size - 1;
	while ((max >> bits) > 0)
		bits++;
	return (bits);
}

void	sort_large(t_stack *a, t_stack *b)
{
	int	total_bits;
	int	bit;
	int	size;
	int	i;

	assign_indexes(a);
	total_bits = get_max_bits(a->size);
	bit = 0;
	while (bit < total_bits)
	{
		if (is_sorted(a))  // ← ADD THIS CHECK
			break ;
		size = a->size;
		i = 0;
		while (i < size)
		{
			if ((a->top->index >> bit) & 1)
				ra(a);
			else
				pb(a, b);
			i++;
		}
		while (b->size > 0)
			pa(a, b);
		bit++;
	}
}

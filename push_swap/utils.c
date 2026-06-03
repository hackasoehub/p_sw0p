/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 09:01:37 by psoe              #+#    #+#             */
/*   Updated: 2026/05/30 12:27:00 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit(t_stack *a, t_stack *b)
{
	if (a)
		stack_free(a);
	if (b)
		stack_free(b);
	write(2, "Error\n", 6);
	exit(1);
}

int	is_sorted(t_stack *a)
{
	t_node	*current;

	current = a->top;
	while (current && current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

int	find_max_position(t_stack *a)
{
	t_node	*current;
	int		max;
	int		pos;
	int		i;

	max = a->top->value;
	pos = 0;
	i = 0;
	current = a->top;
	while (current)
	{
		if (current->value > max)
		{
			max = current->value;
			pos = i;
		}
		i++;
		current = current->next;
	}
	return (pos);
}

int	find_min_position(t_stack *a)
{
	t_node	*current;
	int		min;
	int		pos;
	int		i;

	min = a->top->value;
	pos = 0;
	i = 0;
	current = a->top;
	while (current)
	{
		if (current->value < min)
		{
			min = current->value;
			pos = i;
		}
		i++;
		current = current->next;
	}
	return (pos);
}

void	bring_to_top(t_stack *a, int pos)
{
	while (pos > 0)
	{
		ra(a);
		pos--;
	}
}

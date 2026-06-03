/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 09:07:48 by psoe              #+#    #+#             */
/*   Updated: 2026/05/30 12:30:34 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *a)
{
	int	max_pos;

	max_pos = find_max_position(a);
	if (max_pos == 0)
		ra(a);
	else if (max_pos == 1)
		rra(a);
	if (a->top->value > a->top->next->value)
		sa(a);
}

static void	sort_four(t_stack *a, t_stack *b)
{
	int	min_pos;

	min_pos = find_min_position(a);
	bring_to_top(a, min_pos);
	pb(a, b);
	sort_three(a);
	pa(a, b);
}

static void	sort_five(t_stack *a, t_stack *b)
{
	int	min_pos;

	min_pos = find_min_position(a);
	bring_to_top(a, min_pos);
	pb(a, b);
	min_pos = find_min_position(a);
	bring_to_top(a, min_pos);
	pb(a, b);
	sort_three(a);
	pa(a, b);
	pa(a, b);
}

void	sort_small(t_stack *a, t_stack *b)
{
	if (a->size == 4)
		sort_four(a, b);
	else if (a->size == 5)
		sort_five(a, b);
}

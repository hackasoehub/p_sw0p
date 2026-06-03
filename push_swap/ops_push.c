/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 08:57:43 by psoe              #+#    #+#             */
/*   Updated: 2026/05/30 12:29:52 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack *a, t_stack *b)
{
	t_node	*node;

	if (!a->top)
		return ;
	node = stack_pop_top(a);
	stack_push_top(b, node);
	write(1, "pb\n", 3);
}

void	pa(t_stack *a, t_stack *b)
{
	t_node	*node;

	if (!b->top)
		return ;
	node = stack_pop_top(b);
	stack_push_top(a, node);
	write(1, "pa\n", 3);
}

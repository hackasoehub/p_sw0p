/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 08:58:48 by psoe              #+#    #+#             */
/*   Updated: 2026/06/03 20:37:31 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack *stack)
{
	t_node	*top_node;
	t_node	*bottom;

	if (!stack || stack->size < 2)
		return ;
	top_node = stack_pop_top(stack);
	bottom = stack->top;
	while (bottom->next)
		bottom = bottom->next;
	bottom->next = top_node;
	top_node->prev = bottom;
	top_node->next = NULL;
	stack->size++;
}

void	ra(t_stack *a)
{
	rotate(a);
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	rotate(b);
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
}

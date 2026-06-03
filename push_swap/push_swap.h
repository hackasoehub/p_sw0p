/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 08:23:34 by psoe              #+#    #+#             */
/*   Updated: 2026/06/03 20:56:34 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	int				size;
}					t_stack;

/* ── Parse ── */
void				parse_args(int argc, char **argv, t_stack *a);
long				ft_atol(char *str);
int					is_valid_int_str(char *str);
/* ── Stack init ── */
t_stack				*stack_new(void);
void				stack_push_bottom(t_stack *stack, int value);
void				stack_push_top(t_stack *stack, t_node *node);
t_node				*stack_pop_top(t_stack *stack);
void				stack_free(t_stack *stack);

/* ── Operations ── */
void				sa(t_stack *a);
void				sb(t_stack *b);
void				ss(t_stack *a, t_stack *b);
void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *a, t_stack *b);
void				ra(t_stack *a);
void				rb(t_stack *b);
void				rr(t_stack *a, t_stack *b);
void				rra(t_stack *a);
void				rrb(t_stack *b);
void				rrr(t_stack *a, t_stack *b);

/* ── Sort ── */
void				sort_three(t_stack *a);
void				sort_small(t_stack *a, t_stack *b);
void				sort_large(t_stack *a, t_stack *b);
void				assign_indexes(t_stack *a);

/* ── Utils ── */
int					is_sorted(t_stack *a);
int					find_max_position(t_stack *a);
int					find_min_position(t_stack *a);
void				bring_to_top(t_stack *a, int pos);
void				error_exit(t_stack *a, t_stack *b);

#endif

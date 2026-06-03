/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 09:05:53 by psoe              #+#    #+#             */
/*   Updated: 2026/06/03 20:39:20 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	if (argc < 2)
		return (0);
	a = stack_new();
	b = stack_new();
	if (!a || !b)
		return (1);
	parse_args(argc, argv, a);
	if (!is_sorted(a) && a->size > 1)
	{
		if (a->size == 2)
			sa(a);
		else if (a->size == 3)
			sort_three(a);
		else if (a->size <= 5)
			sort_small(a, b);
		else
			sort_large(a, b);
	}
	stack_free(a);
	stack_free(b);
	return (0);
}

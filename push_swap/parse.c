/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 09:22:34 by psoe              #+#    #+#             */
/*   Updated: 2026/06/05 14:27:39 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	parse_error(t_stack *a)
{
	stack_free(a);
	write(2, "Error\n", 6);
	exit(1);
}

static int	is_duplicate(t_stack *a, int value)
{
	t_node	*current;

	current = a->top;
	while (current)
	{
		if (current->value == value)
			return (1);
		current = current->next;
	}
	return (0);
}

static void	parse_one(char *str, t_stack *a)
{
	int	value;

	if (!is_valid_int_str(str))
		parse_error(a);
	if (ft_atol(str) > 2147483647 || ft_atol(str) < -2147483648)
		parse_error(a);
	value = ft_atoi(str);
	if (is_duplicate(a, value))
		parse_error(a);
	stack_push_bottom(a, value);
}

static void	parse_split(char **split, t_stack *a)
{
	int	i;

	i = 0;
	while (split[i])
	{
		parse_one(split[i], a);
		i++;
	}
	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
}

void	parse_args(int argc, char **argv, t_stack *a)
{
	char	**split;
	int		i;

	if (argc == 2)
	{
		split = ft_split(argv[1], ' ');
		if (!split || !split[0])
			parse_error(a);
		parse_split(split, a);
	}
	else
	{
		i = 1;
		while (i < argc)
		{
			parse_one(argv[i], a);
			i++;
		}
	}
}

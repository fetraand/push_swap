/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:18:42 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:18:44 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_in_stack_a(t_stack **stack_a, t_bench *bench)
{
	int	size;

	size = ft_lstsize(*stack_a);
	if (size == 2)
	{
		sa(stack_a, bench);
		return ;
	}
	else if (to_find_min_index(stack_a) == 0)
	{
		sa(stack_a, bench);
		ra(stack_a, bench);
		return ;
	}
	max_index(stack_a, bench);
}

static void	other(t_stack **stack_a, t_bench *bench)
{
	int	index;
	int	size;
	int	half;

	index = to_find_min_index(stack_a);
	size = ft_lstsize(*stack_a);
	half = size / 2;
	if (index <= half)
	{
		while (index > 0)
		{
			ra(stack_a, bench);
			index = to_find_min_index(stack_a);
		}
		return ;
	}
	while (index < size - 1)
	{
		rra(stack_a, bench);
		index = to_find_min_index(stack_a);
	}
	rra(stack_a, bench);
}

void	simple(t_ctx data)
{
	float	disorder;

	disorder = compute_disorder(&data.stack_a);
	while (data.stack_a)
	{
		if (ft_lstsize(data.stack_a) <= 3)
		{
			sort_in_stack_a(&data.stack_a, &data.bench);
			break ;
		}
		else
		{
			other(&data.stack_a, &data.bench);
			if (compute_disorder(&data.stack_a) == 0)
				break ;
			pb(&data);
		}
	}
	while (data.stack_b)
		pa(&data);
	if (data.bench.isbench == 1)
		check_benchmark_strat(&data, disorder);
	free_stack(&data.stack_a);
}

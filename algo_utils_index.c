/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils_index.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:19:04 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:19:06 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	to_find_min_index(t_stack **stack_a)
{
	int		min;
	int		index;
	int		i;
	t_stack	*tmp;

	tmp = *stack_a;
	min = tmp->value;
	index = 0;
	i = 0;
	while (tmp)
	{
		if (min > tmp->value)
		{
			min = tmp->value;
			index = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (index);
}

int	to_find_max_index(t_stack **stack_a)
{
	int		max;
	int		index;
	int		i;
	t_stack	*tmp;

	tmp = *stack_a;
	max = tmp->value;
	index = 0;
	i = 0;
	while (tmp)
	{
		if (max < tmp->value)
		{
			max = tmp->value;
			index = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (index);
}

void	max_index(t_stack **stack_a, t_bench *bench)
{
	if (to_find_max_index(stack_a) == 0)
	{
		ra(stack_a, bench);
		if (to_find_min_index(stack_a) != 0)
			sa(stack_a, bench);
	}
	else if (to_find_max_index(stack_a) == 1)
		rra(stack_a, bench);
	else
		sa(stack_a, bench);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:21:03 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:21:05 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **node)
{
	t_stack	*temp_first;
	t_stack	*temp_second;

	temp_first = *node;
	temp_second = temp_first->next;
	temp_first->next = temp_second->next;
	temp_second->next = temp_first;
	*node = temp_second;
}

void	sa(t_stack **a, t_bench *bench)
{
	swap(a);
	bench->ops_sa++;
	bench->tot_ops++;
	ft_printf(1, "%s\n", "sa");
}

void	sb(t_stack **b, t_bench *bench)
{
	swap(b);
	bench->ops_sb++;
	bench->tot_ops++;
	ft_printf(1, "%s\n", "sb");
}

void	ss(t_ctx *data)
{
	swap(&data->stack_a);
	swap(&data->stack_b);
	data->bench.ops_ss++;
	data->bench.tot_ops++;
	ft_printf(1, "%s", "ss");
}

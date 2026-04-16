/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:20:42 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:20:44 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **src, t_stack **dst)
{
	t_stack	*temp;

	temp = *src;
	*src = (*src)->next;
	temp->next = *dst;
	*dst = temp;
}

void	pa(t_ctx *data)
{
	push(&data->stack_b, &data->stack_a);
	data->bench.ops_pa++;
	data->bench.tot_ops++;
	ft_printf(1, "%s\n", "pa");
}

void	pb(t_ctx *data)
{
	push(&data->stack_a, &data->stack_b);
	data->bench.ops_pb++;
	data->bench.tot_ops++;
	ft_printf(1, "%s\n", "pb");
}

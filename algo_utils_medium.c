/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils_medium.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:19:19 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:19:21 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indexing(t_stack **stack_a)
{
	int		size;
	int		*index;
	t_stack	*tmp;
	int		i;

	size = ft_lstsize(*stack_a);
	index = get_index(stack_a);
	if (!index)
		return ;
	tmp = *stack_a;
	while (tmp)
	{
		i = 0;
		while (i < size && index[i] != tmp->value)
			i++;
		if (i == size)
		{
			free(index);
			return ;
		}
		tmp->value = i;
		tmp = tmp->next;
	}
	free(index);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complexe.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:18:14 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:18:18 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_array(int *res, int size)
{
	int	i;
	int	j;
	int	key;

	if (!res)
		return ;
	i = 1;
	while (i < size)
	{
		j = i - 1;
		key = res[i];
		while (j >= 0 && res[j] > key)
		{
			res[j + 1] = res[j];
			j--;
		}
		res[j + 1] = key;
		i++;
	}
}

int	*get_index(t_stack **stack_a)
{
	int		*res;
	int		size;
	int		i;
	t_stack	*temp;

	size = ft_lstsize(*stack_a);
	res = (int *)malloc(sizeof(int) * size);
	if (!res)
		return (NULL);
	i = 0;
	temp = *stack_a;
	while (i < size && temp)
	{
		res[i] = (temp->value);
		temp = temp->next;
		i++;
	}
	sort_array(res, size);
	return (res);
}

static void	search_index(t_stack **stack_a, int *sorted, int size)
{
	t_stack	*temp;
	int		value;
	int		i;

	temp = *stack_a;
	while (temp)
	{
		value = temp->value;
		i = 0;
		while (i < size && sorted[i] != value)
			i++;
		temp->value = i;
		temp = temp->next;
	}
}

static void	radix_algo(t_ctx *data, int bit)
{
	int	size;
	int	i;

	i = 0;
	size = ft_lstsize(data->stack_a);
	while (i < size)
	{
		if (((((data->stack_a->value) >> bit)) & 1) == 0)
			pb(data);
		else
			ra(&data->stack_a, &data->bench);
		i++;
	}
	while (data->stack_b)
		pa(data);
}

void	complex(t_ctx data)
{
	int		*index;
	int		size;
	int		bits_max;
	int		bit;
	float	disorder;

	disorder = compute_disorder(&data.stack_a);
	size = ft_lstsize(data.stack_a);
	index = get_index(&data.stack_a);
	bits_max = 0;
	if (!index)
		return ;
	search_index(&data.stack_a, index, size);
	while (((size - 1) >> bits_max) != 0)
		bits_max++;
	bit = 0;
	while (bit < bits_max)
	{
		radix_algo(&data, bit);
		bit++;
	}
	if (data.bench.isbench == 1)
		check_benchmark_strat(&data, disorder);
	free(index);
	free_stack(&data.stack_a);
}

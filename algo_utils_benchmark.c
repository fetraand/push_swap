/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils_benchmark.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:18:51 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:18:54 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	check_benchmark_strat(t_ctx *data, float disorder)
{
	if (data->bench.strat == SIMPLE)
	{
		data->bench.complexity = "O(n²)";
		data->bench.strategy = "Simple";
	}
	else if (data->bench.strat == MEDIUM)
	{
		data->bench.complexity = "O(n√n)";
		data->bench.strategy = "Medium";
	}
	else if (data->bench.strat == COMPLEX)
	{
		data->bench.complexity = "O(n log n)";
		data->bench.strategy = "Complex";
	}
	benchmark(*data, disorder);
}

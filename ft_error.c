/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_error.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:19:34 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:19:35 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(t_stack **stack, char **split)
{
	ft_printf(1, "Error\n");
	free_arg(split);
	free_stack(stack);
	exit(EXIT_FAILURE);
}

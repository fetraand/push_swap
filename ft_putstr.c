/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:17:27 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:17:28 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(const char *s, int fd)
{
	int	count;

	count = 0;
	if (!s)
	{
		write(2, "(null)", 6);
		return (6);
	}
	while (s[count])
	{
		write(fd, &s[count], 1);
		count++;
	}
	return (count);
}

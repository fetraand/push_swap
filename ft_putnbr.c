/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:17:20 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:17:22 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long nb, int fd)
{
	int	count;

	count = 0;
	if (nb < 0)
	{
		count += ft_putchar('-', fd);
		nb = -nb;
	}
	if (nb > 9)
	{
		count += ft_putnbr(nb / 10, fd);
		count += ft_putnbr(nb % 10, fd);
	}
	if (nb < 10)
	{
		count += ft_putchar(nb + '0', fd);
	}
	return (count);
}

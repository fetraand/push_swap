/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putfloat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:17:09 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:17:12 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	fraction(int fd, int precision, double frac)
{
	int	dig;
	int	count;

	count = 0;
	while (precision--)
	{
		frac = frac * 10;
		dig = (int)frac;
		count += ft_putchar((dig + '0'), fd);
		frac = frac - dig;
	}
	return (count);
}

int	ft_putfloat(double nb, int precision, int fd)
{
	int		count;
	int		p;
	long	entier;
	double	frac;
	double	round;

	count = 0;
	round = 0.5;
	p = precision;
	while (p--)
		round = round / 10;
	nb += round;
	if (nb < 0)
	{
		count += ft_putchar('-', fd);
		nb = -nb;
	}
	entier = (long)nb;
	frac = nb - (double)entier;
	count += ft_putnbr(entier, fd);
	count += ft_putchar('.', fd);
	count += fraction(fd, precision, frac);
	return (count);
}

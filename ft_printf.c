/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:16:29 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:16:33 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check(int fd, char c, va_list ap)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(ap, int), fd);
	else if (c == 's')
		count += ft_putstr(va_arg(ap, char *), fd);
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(ap, int), fd);
	else if (c == 'f')
		count += ft_putfloat(va_arg(ap, double), 2, fd);
	else if (c == '%')
		count += ft_putchar('%', fd);
	return (count);
}

int	ft_printf(int fd, const char *format, ...)
{
	va_list	ap;
	int		i;
	int		count;

	i = 0;
	count = 0;
	if (!format)
		return (-1);
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			count += check(fd, format[i], ap);
		}
		else
			count += ft_putchar(format[i], fd);
		i++;
	}
	va_end (ap);
	return (count);
}

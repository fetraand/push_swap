/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:16:38 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 09:16:40 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(int fd, const char *format, ...);
int	ft_putchar(int c, int fd);
int	ft_putstr(const char *s, int fd);
int	ft_putnbr(long nb, int fd);
int	ft_putfloat(double nb, int precision, int fd);

#endif

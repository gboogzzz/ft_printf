/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 13:34:36 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/12/16 13:45:44 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_format(char spec, va_list ap)
{
	int	count;

	count = 0;
	if (spec == 'c')
		count += print_char(va_arg(ap, int));
	else if (spec == 's')
		count += print_str(va_arg(ap, char *));
	else if (spec == 'p')
		count += print_ptr((void *)va_arg(ap, unsigned long));
	else if (spec == 'd')
		count += print_putnbr(va_arg(ap, int));
	else if (spec == 'i')
		count += print_putnbr(va_arg(ap, int));
	else if (spec == 'u')
		count += print_putnbrunsigned(va_arg(ap, unsigned int));
	else if (spec == 'x')
		count += print_hexlow(va_arg(ap, unsigned int));
	else if (spec == 'X')
		count += print_hexup(va_arg(ap, unsigned int));
	else if (spec == '%')
		count += write(1, "%", 1);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;

	va_start(ap, format);
	count = 0;
	while (*format != '\0')
	{
		if (*format == '%')
			count += print_format(*(++format), ap);
		else
			count += write(1, format, 1);
		format++;
	}
	va_end(ap);
	return (count);
}

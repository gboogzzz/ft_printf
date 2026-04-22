/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hexup.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 12:32:02 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/11/17 12:59:26 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hexup(unsigned long nbr)
{
	char	*base;
	char	c;
	int		count;

	base = "0123456789ABCDEF";
	count = 0;
	if (nbr >= 16)
		count += print_hexup(nbr / 16);
	c = base[nbr % 16];
	write(1, &c, 1);
	count++;
	return (count);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hexlow.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:51:11 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/11/17 12:59:03 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hexlow(unsigned long nbr)
{
	char	*base;
	char	c;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (nbr >= 16)
		count += print_hexlow(nbr / 16);
	c = base[nbr % 16];
	write(1, &c, 1);
	count++;
	return (count);
}

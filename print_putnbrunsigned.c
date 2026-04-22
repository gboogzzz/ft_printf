/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_putnbrunsigned.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:47:13 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/11/17 13:02:47 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_putnbrunsigned(unsigned int nbr)
{
	int		count;
	char	c;

	count = 0;
	if (nbr >= 10)
		count += print_putnbrunsigned(nbr / 10);
	c = (nbr % 10) + '0';
	write(1, &c, 1);
	count++;
	return (count);
}

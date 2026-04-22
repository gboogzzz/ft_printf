/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 09:36:36 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/11/17 13:00:53 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_ptr(void *ptr)
{
	unsigned long	address;
	int				count;

	address = (unsigned long)ptr;
	count = 0;
	if (ptr)
	{
		write(1, "0x", 2);
		count += 2;
	}
	else if (address == 0)
	{
		count += print_str("(nil)");
		return (count);
	}
	count += print_hexlow(address);
	return (count);
}

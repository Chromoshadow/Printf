/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex_maj.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:01:42 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/29 17:45:21 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putnbr_hex_maj(const unsigned int nb)
{
	if (nb / 16 != 0)
		return (ft_putnbr_hex_maj(nb / 16) + ft_putnbr_hex_maj(nb % 16));
	else if (nb / 10 == 0)
		ft_putchar(nb + '0');
	else
		ft_putchar((char)nb - 10 + 'A');
	return (1);
}

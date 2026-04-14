/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 15:57:04 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/29 16:32:30 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putuint(unsigned int nb)
{
	char	digits[20];
	int		i;
	long	l;
	int		sum;

	i = 0;
	l = nb;
	if (l == 0)
		return (write(1, "0", 1));
	while (l > 0)
	{
		digits[i] = l % 10 + '0';
		l /= 10;
		i++;
	}
	sum = i;
	while (i--)
		write(1, &digits[i], 1);
	return (sum);
}

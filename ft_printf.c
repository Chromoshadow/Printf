/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 13:42:46 by mlaurent          #+#    #+#             */
/*   Updated: 2024/12/14 19:10:59 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_char_in_set(char c)
{
	int		i;
	char	*set;

	i = 0;
	set = "cspdiuxX%";
	while (set[i] != '\0')
	{
		if (c == set[i])
		{
			return (1);
		}
		i++;
	}
	return (0);
}

static int	ft_select_format(va_list arguments, const char c)
{
	int	sum;

	sum = 0;
	if (c == 'c')
		sum += ft_putchar(va_arg(arguments, int));
	else if (c == 's')
		sum += ft_putstr(va_arg(arguments, char *));
	else if (c == 'p')
		sum += ft_putptr(va_arg(arguments, void *));
	else if (c == 'i' || c == 'd')
		sum += ft_putnbr(va_arg(arguments, int));
	else if (c == 'u')
		sum += ft_putuint(va_arg(arguments, size_t));
	else if (c == 'x')
		sum += ft_putnbr_hex_min(va_arg(arguments, int));
	else if (c == 'X')
		sum += ft_putnbr_hex_maj(va_arg(arguments, int));
	else if (c == '%')
		sum += ft_putchar('%');
	return (sum);
}

int	ft_printf(const char *format, ...)
{
	va_list	arguments;
	int		sum;
	int		i;

	i = 0;
	sum = 0;
	if (format == NULL)
		return (-1);
	va_start(arguments, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%' && ft_char_in_set(format[i + 1]) == 1)
		{
			sum += ft_select_format(arguments, format[i + 1]);
			i++;
		}
		else
			sum += ft_putchar(format[i]);
		i++;
	}
	va_end(arguments);
	return (sum);
}

// int	ft_printf(const char *format, ...)
// {
// 	va_list	arguments;
// 	int		sum;
// 	int		i;

// 	i = 0;
// 	sum = 0;
// 	va_start(arguments, format);
// 	while (format[i] != '\0')
// 	{
// 		if (format[i] == '%' && ft_char_in_set(format[i + 1]) == 1)
// 		{
// 			sum += ft_select_format(arguments, format[i + 1]);
// 			i++;
// 		}
// 		else if (format[i] == '\\' && format[i + 1] == 'n')
// 		{
// 			write(1, "\n", 1);
// 			i++;
// 		}
// 		else
// 			sum += ft_putchar(format[i]);
// 		i++;
// 	}
// 	va_end(arguments);
// 	return (sum);
// }

// #include <stdio.h>

// int	main(void)
// {
// 	char char1 = 'M';
// 	char *string2 = "Hello World !";
// 	void *ptr3 = NULL;
// 	int decimal4 = -2147483648;
// 	int int5 = -2147483648;
// 	unsigned int unsigned6 = -2147483648;
// 	int hexa_low7 = -2147483648;
// 	int hexa_up8 = -2147483648;

// 	int i = 0;
// 	int j = 0;

// 	i += ft_printf("ft = char1 = %c\n", char1);
// 	j += printf("sd = char1 = %c\n", char1);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = string2 = %s\n", string2);
// 	j += printf("sd = string2 = %s\n", string2);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = ptr3 = %p\n", &ptr3);
// 	j += printf("sd = ptr3 = %p\n", &ptr3);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = decimal4 = %d\n", decimal4);
// 	j += printf("sd = decimal4 = %d\n", decimal4);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = int5 = %i\n", int5);
// 	j += printf("sd = int5 = %i\n", int5);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = unsigned6 = %u\n", unsigned6);
// 	j += printf("sd = unsigned6 = %u\n", unsigned6);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = hexa_low7 = %x\n", hexa_low7);
// 	j += printf("sd = hexa_low7 = %x\n", hexa_low7);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = hexa_upper8 = %X\n", hexa_up8);
// 	j += printf("sd = hexa_upper8 = %X\n", hexa_up8);
// 	write(1, "\n", 1);
// 	i += ft_printf("ft = percent9 = %%\n");
// 	j += printf("sd = percent9 = %%\n");
// 	write(1, "\n", 1);
// 	printf("ft = %d\n", i);
// 	printf("sd = %d\n", j);

// 	return (0);
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 21:36:36 by disingh           #+#    #+#             */
/*   Updated: 2025/12/31 06:37:34 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_conv(va_list *conv, const char *print, int *count)
{
	if (*print == 'c')
		ft_print_char(va_arg(*conv, int), count);
	else if (*print == 's')
		ft_print_str(va_arg(*conv, char *), count);
	else if (*print == 'p')
		ft_print_voidhex(va_arg(*conv, void *), count);
	else if (*print == 'd' || *print == 'i')
		ft_print_num(va_arg(*conv, int), count);
	else if (*print == 'u')
		ft_print_unsignedint(va_arg(*conv, unsigned int), count);
	else if (*print == 'x')
		ft_print_hexlow(va_arg(*conv, unsigned int), count);
	else if (*print == 'X')
		ft_print_hexhigh(va_arg(*conv, unsigned int), count);
	else if (*print == '%')
		ft_print_char('%', count);
}

int	ft_check_conv(const char c, int *count)
{
	if (c == 'c' || c == 's' || c == 'p')
		return (1);
	else if (c == 'd' || c == 'i' || c == 'u')
		return (1);
	else if (c == 'x' || c == 'X' || c == '%')
		return (1);
	else
	{
		write(1, "%", 1);
		*count = *count + 1;
		return (0);
	}
}

int	ft_printf(const char *print, ...)
{
	va_list	conv;
	int		count;

	count = 0;
	va_start (conv, print);
	while (*print)
	{
		while (*print == '%' && *(print + 1))
		{
			print++;
			if (ft_check_conv(*print, &count))
			{
				ft_print_conv(&conv, print, &count);
				print++;
			}
		}
		if (*print)
		{
			ft_print_char(*print, &count);
			print++;
		}
	}
	va_end (conv);
	return (count);
}
/*
#include <stdio.h>

int	main(void)
{
	char 	a = 'a';
	char 	*b = "Hello";
	int		c = 259;
	unsigned int d = 4512340;
	int n1 = printf("This is a test for: %c & %s & %d & %u & %%
	& %x & %X & %p\n", a, b, c, d, d, d, &d);
	printf("Return value for printf = %d\n\n", n1);
	int n2 = ft_printf("This is a test for: %c & %s & %d & %u & %%
	& %x & %X & %p\n", a, b, c, d, d, d, &d);
	printf("Return value for ft_printf = %d\n\n", n2);
	return (0);
}
*/

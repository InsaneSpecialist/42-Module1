/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_print.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 03:59:46 by disingh           #+#    #+#             */
/*   Updated: 2025/12/31 07:51:08 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_char(char c, int *count)
{
	write(1, &c, 1);
	*count = *count + 1;
}

void	ft_print_str(char *c, int *count)
{
	if (!c)
		return ;
	while (*c)
	{
		ft_print_char(*c, count);
		c++;
	}
}

void	ft_print_num(int num, int *count)
{
	char	*c;

	c = ft_itoa(num);
	ft_print_str(c, count);
}

void	ft_print_unsignedint(unsigned int num, int *count)
{
	int				i;
	unsigned int	temp;

	if (num > 2147483647)
	{
		temp = num / 1000000000;
		ft_print_num((int) temp, count);
		temp = num % 1000000000;
		i = (int) temp;
	}
	else
		i = (int) num;
	ft_print_num(i, count);
}

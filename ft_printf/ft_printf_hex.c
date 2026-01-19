/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 04:12:41 by disingh           #+#    #+#             */
/*   Updated: 2025/12/31 08:24:32 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_hexlow(unsigned int num, int *count)
{
	char			*hex_val;
	int				digits;
	unsigned long	num_l;

	num_l = (unsigned long) num;
	digits = ft_hexdigits(num_l);
	hex_val = ft_calloc((digits + 1), sizeof (char));
	if (!hex_val)
		return ;
	ft_hexassign_low(num_l, digits, hex_val);
	ft_print_str(hex_val, count);
	free (hex_val);
}

void	ft_print_hexhigh(unsigned int num, int *count)
{
	char			*hex_val;
	int				digits;
	unsigned long	num_l;
	int				i;

	num_l = (unsigned long) num;
	digits = ft_hexdigits(num_l);
	hex_val = ft_calloc((digits + 1), sizeof (char));
	if (!hex_val)
		return ;
	ft_hexassign_low(num_l, digits, hex_val);
	i = 0;
	while (i < digits)
	{
		if (hex_val[i] >= '0' && hex_val[i] <= '9')
			ft_print_char(hex_val[i], count);
		else
			ft_print_char((hex_val[i] - ('a' - 'A')), count);
		i++;
	}
	free (hex_val);
}

void	ft_print_voidhex(void *ptr, int *count)
{
	char			*hex_val;
	int				digits;
	unsigned long	num_l;

	ft_print_str("0x", count);
	if (!ptr)
	{
		ft_print_char('0', count);
		return ;
	}
	num_l = (unsigned long) ptr;
	digits = ft_hexdigits(num_l);
	hex_val = ft_calloc((digits + 1), sizeof (char));
	if (!hex_val)
		return ;
	ft_hexassign_low(num_l, digits, hex_val);
	ft_print_str(hex_val, count);
	free (hex_val);
}

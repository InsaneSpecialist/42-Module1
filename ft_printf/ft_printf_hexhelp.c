/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hexhelp.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 04:10:26 by disingh           #+#    #+#             */
/*   Updated: 2025/12/31 08:28:14 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

unsigned long	ft_powerof(unsigned long num, unsigned int power)
{
	unsigned int	i;
	unsigned long	power_val;

	if (power == 0)
		return (1);
	i = 1;
	power_val = 1;
	while (i <= power)
	{
		if (power_val > 1152921504606846976 / num)
			break ;
		power_val = power_val * num;
		i++;
	}
	return (power_val);
}

int	ft_hexdigits(unsigned long num)
{
	int				digits;
	unsigned long	power_val;

	if (num < 16)
		return (1);
	if (num > 1152921504606846976)
		return (16);
	digits = 2;
	power_val = 1;
	while (power_val <= num)
	{
		power_val = ft_powerof(16, digits);
		if (power_val >= (num + 1))
			return (digits);
		digits++;
	}
	return (0);
}

void	ft_hexarr(unsigned long n, int digits, unsigned int *hex_arr)
{
	int				i;
	unsigned int	ticker;
	int				i_d;

	if (digits == 1)
	{
		hex_arr[0] = n;
		return ;
	}
	i = 0;
	i_d = digits;
	while (i < digits - 1)
	{
		ticker = 0;
		while (n >= ft_powerof(16, (i_d - 1)))
		{
			n = n - ft_powerof(16, (i_d - 1));
			ticker++;
		}
		hex_arr[i] = ticker;
		i++;
		i_d--;
	}
	hex_arr[i] = n;
}

void	ft_hexassign_low(unsigned long n, int digits, char *hex_val)
{
	unsigned int	*hex_arr;
	int				i;

	hex_arr = ft_calloc(digits, sizeof(int));
	if (!hex_arr)
		return ;
	ft_hexarr(n, digits, hex_arr);
	i = 0;
	while (i < digits)
	{
		if (hex_arr[i] <= 9)
			hex_val[i] = hex_arr[i] + '0';
		else
			hex_val[i] = hex_arr[i] + ('a' - 10);
		i++;
	}
	free (hex_arr);
}

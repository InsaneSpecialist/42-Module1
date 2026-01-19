/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 04:24:08 by disingh           #+#    #+#             */
/*   Updated: 2025/12/31 08:31:14 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>

int		ft_printf(const char *print, ...);
void	ft_print_hexlow(unsigned int num, int *count);
void	ft_print_hexhigh(unsigned int num, int *count);
void	ft_print_voidhex(void *ptr, int *count);
void	ft_hexarr(unsigned long n, int digits, unsigned int *hex_arr);
void	ft_hexassign_low(unsigned long n, int digits, char *hex_val);
void	ft_print_char(char c, int *count);
void	ft_print_str(char *c, int *count);
void	ft_print_num(int num, int *count);
void	ft_print_unsignedint(unsigned int num, int *count);
int		ft_hexdigits(unsigned long num);

#endif

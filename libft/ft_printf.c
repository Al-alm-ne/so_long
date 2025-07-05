/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 12:51:28 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/19 12:51:36 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_convert(va_list args, char type)
{
	if (type == 's')
		return (ft_print_str(va_arg(args, char *)));
	else if (type == 'd' || type == 'i')
		return (ft_print_int(va_arg(args, int)));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	int		len;
	int		index;
	va_list	args;

	len = 0;
	index = 0;
	va_start(args, str);
	while (str[index])
	{
		if (str[index] == '%')
		{
			len += ft_convert(args, str[index + 1]);
			index++;
		}
		else
			len += write(1, &str[index], 1);
		index++;
	}
	va_end(args);
	return (len);
}

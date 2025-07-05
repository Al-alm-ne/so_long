/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 12:57:02 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/19 12:57:06 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_int(int num)
{
	int		len;
	char	*str;

	len = 0;
	str = ft_itoa(num);
	len += ft_print_str(str);
	free(str);
	return (len);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 11:33:59 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/13 11:34:27 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	num_len(int num)
{
	int	numlen;

	numlen = 0;
	if (num <= 0)
		numlen = 1;
	if (num > 0)
		num = -num;
	while (num)
	{
		num /= 10;
		numlen++;
	}
	return (numlen);
}

static	char	*char_num(char *str, unsigned int num, int len)
{
	if (num == 0)
	{
		str[len] = '0';
		return (str);
	}
	while (num > 0)
	{
		str[len--] = (num % 10) + '0';
		num /= 10;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	num;

	len = num_len(n);
	str = (char *)malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (n < 0)
	{
		str[0] = '-';
		num = n * (-1);
	}
	else
		num = n;
	str = char_num(str, num, len - 1);
	return (str);
}

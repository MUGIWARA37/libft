/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 11:11:05 by rhlou             #+#    #+#             */
/*   Updated: 2025/10/26 00:57:04 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	digit_cntr(long n)
{
	int	count;

	count = 1;
	while (n / 10)
	{
		count++;
		n /= 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*res;
	long	num;
	int		len;
	int		sign;

	num = n;
	sign = (num < 0);
	if (sign)
		num = -num;
	len = digit_cntr(num) + sign;
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len] = '\0';
	while (len > sign)
	{
		len--;
		res[len] = (num % 10) + '0';
		num /= 10;
	}
	if (sign)
		res[0] = '-';
	return (res);
}

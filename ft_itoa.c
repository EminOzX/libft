/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 17:41:28 by muhamoz           #+#    #+#             */
/*   Updated: 2026/02/15 18:59:47 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_lennum(int n, int sign)
{
	int	i;

	i = 0;
	if (n == 0)
		i = 1;
	while (n != 0)
	{
		i++;
		n = n / 10;
	}
	if (sign < 0)
		i++;
	return (i);
}

char	*ft_itoa(int n)
{
	int		sign;
	int		lennum;
	long	num;
	char	*res;

	num = n;
	sign = 1;
	if (num < 0)
		sign = -1;
	num = sign * num;
	lennum = ft_lennum(num, sign);
	res = (char *)malloc(lennum + 1);
	if (!res)
		return (NULL);
	while (--lennum >= 0)
	{
		res[lennum] = (num % 10) + '0';
		num = num / 10;
	}
	if (sign == -1)
		res[0] = '-';
	return (res);
}

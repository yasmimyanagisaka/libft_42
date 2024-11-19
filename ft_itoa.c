/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 21:40:59 by yasyanag          #+#    #+#             */
/*   Updated: 2024/11/19 06:08:37 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_ito_char(int n)
{
	if (n < 0)
		n = -n;
	return (n + '0');
}

static int	ft_numlen(int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char		*num;
	size_t		digits;
	int			sign;

	sign = 0;
	digits = ft_numlen(n);
	if (n < 0)
		sign = 1;
	num = (char *)malloc(sizeof(char) * (digits + 1 + sign));
	if (!num)
		return (NULL);
	num[digits + sign] = '\0';
	if (sign == 1)
		num[0] = '-';
	while (digits > 0)
	{
		num[digits + sign -1] = ft_ito_char(n % 10);
		n = n / 10;
		digits--;
	}
	return (num);
}

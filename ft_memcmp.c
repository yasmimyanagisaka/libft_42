/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 17:31:51 by yasyanag          #+#    #+#             */
/*   Updated: 2024/11/19 01:23:08 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	const unsigned char	*byte1;
	const unsigned char	*byte2;
	size_t				i;

	if (!ptr1 && !ptr2)
		return (0);
	byte1 = (const unsigned char *)ptr1;
	byte2 = (const unsigned char *)ptr2;
	i = 0;
	while (i < num)
	{
		if (byte1[i] != byte2[i])
			return (byte1[i] - byte2[i]);
		i++;
	}
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:22:13 by yasyanag          #+#    #+#             */
/*   Updated: 2024/11/19 03:06:41 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str);

char	*ft_strnstr(const char *hay, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	if (!*needle)
		return ((char *)hay);
	i = 0;
	if ((!hay || !needle) && len == 0)
		return (0);
	while (hay[i] && i < len)
	{
		j = 0;
		while (hay[i + j] && needle[j] && \
			hay[i + j] == needle[j] && i + j < len)
			j++;
		if (!needle[j])
			return ((char *)hay + i);
		i++;
	}
	return (0);
}

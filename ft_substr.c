/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:50:25 by yasyanag          #+#    #+#             */
/*   Updated: 2024/11/19 03:33:41 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = 0;
	while ((start < ft_strlen(s) && s_len < len) && s[start + s_len])
		s_len++;
	sub = malloc(sizeof(char) * (s_len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	while (start < ft_strlen(s) && i < len && s[start + i])
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

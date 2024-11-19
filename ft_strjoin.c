/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:56:48 by yasyanag          #+#    #+#             */
/*   Updated: 2024/11/19 00:16:50 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str);

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*strj;
	char	*tmp;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	strj = malloc(len1 + len2 +1);
	if (!strj)
		return (NULL);
	tmp = strj;
	while (*s1)
	{
		*tmp++ = *s1++;
	}
	while (*s2)
		*tmp++ = *s2++;
	*tmp = '\0';
	return (strj);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:42:16 by yasyanag          #+#    #+#             */
/*   Updated: 2024/11/19 03:55:17 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include "libft.h"

void	*ft_calloc(size_t number, size_t size)
{
	void	*ptr;

	if (size != 0 && number > SIZE_MAX / size)
		return (NULL);
	ptr = malloc (number * size);
	if (!ptr)
		return (NULL);
	ft_bzero (ptr, number * size);
	return ((void *)ptr);
}

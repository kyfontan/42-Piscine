/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_relloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: treig <treig@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 23:38:16 by treig             #+#    #+#             */
/*   Updated: 2025/07/30 23:39:06 by treig            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

void	*ft_realloc(void *ptr, size_t old_size, size_t new_size)
{
	void *tmp;

	tmp = malloc(new_size);

	ft_memcpy(tmp, ptr, (old_size < new_size) ? old_size : new_size);

	free(ptr);
	return (tmp);
}

void *ft_memcpy(char *dest, void *src, size_t num)
{
	unsigned char	*ptr_dest;
	unsigned char	*ptr_src;

	ptr_dest = (unsigned char *)dest;
	ptr_src = (unsigned char *)src;

	while (num--)
		*ptr_dest++ = *ptr_src++;
	
	return (dest);
}

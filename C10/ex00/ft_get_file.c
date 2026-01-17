/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_file.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 18:14:27 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/28 19:12:35 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

int	ft_open_file(const char *filename)
{
	int		fd;

	fd = open(filename, O_RDONLY);
	return (fd);
}

void	display_file(char *buffer)
{
	int	i;

	i = 0;
	while (buffer[i])
	{
		write(1, &buffer[i], 1);
		i++;
	}
}

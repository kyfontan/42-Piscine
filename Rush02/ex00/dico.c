/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dico.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldescomb <ldescomb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 21:06:42 by ldescomb          #+#    #+#             */
/*   Updated: 2025/07/27 22:24:27 by ldescomb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	open_dico(const char *filename)
{
	int	fd;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr_error("Error\n");
		return (-1);
	}
	return (fd);
}

char	*get_content(int fd)
{
	int		is_readable;
	char	*buffer;

	buffer = malloc(2501 * sizeof(char));
	is_readable = read(fd, buffer, 2500);
	if (is_readable == -1)
	{
		ft_putstr_error("Error\n");
		close(fd);
		return ("\0\0\0");
	}
	buffer[2501] = '\0';
	return (buffer);
}

void	close_dico(int fd)
{
	close(fd);
}

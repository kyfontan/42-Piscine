/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: treig <treig@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 19:49:30 by treig             #+#    #+#             */
/*   Updated: 2025/07/30 23:22:39 by treig            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

int	fill_map_object(int fd, t_map *map)
{
	char	buffer;
	char	rows[MAP_SIZE];
	int		size_row;

	size_row = 0;
	while (1)
	{
		if (read(fd, &buffer, 1) < 1)
			return (-1);
		if (buffer == '\n')
			break ;
		rows[size_row] = buffer;
		size_row++;
	}
	if (size_row >= 4) {
		map->full = rows[size_row - 1];
		map->object = rows[size_row - 2];
		map->empty = rows[size_row - 3];
	} else
		return (-1);
	rows[size_row - 3] = '\0';
	if (!ft_is_num(rows) || map->empty == map->object)
		return (-1);
	map->rows = ft_atoi(rows);
	return (0);
}

t_map	*ft_create_map(char *filename)
{
	t_map	*map;
	int		fd;

	if (!ft_strcmp("stdin", filename))
		fd = STDIN_FILENO;
	else 
		fd = open(filename, O_RDONLY);
	if (fd == -1)
		return (NULL);
	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	if (fill_map_object(fd, map) == -1)
	{
		free(map);
		ft_put_err("map error");
		return (NULL);
	}
	if (ft_get_matrix(map, fd) == -1)
	{
		free(map);
		ft_put_err("map error");
		return (NULL);
	}
	close(fd);
	map->square = 0;
	return (map);
}

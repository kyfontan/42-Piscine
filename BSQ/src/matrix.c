/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   matrix.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: treig <treig@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 23:39:32 by treig             #+#    #+#             */
/*   Updated: 2025/07/30 23:41:14 by treig            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

int	ft_get_line(t_map *map, int i, int fd)
{
	int		j;
	int		reading;
	char	buffer;

	j = 0;
	while (1)
	{
		reading = read(fd, &buffer, 1);
		if (j == map->cols)
		{
			if (buffer != '\n')
				return (1);
			else
				return (0);
		}
		if ((buffer != map->empty && buffer != map->object) || reading < 1)
			return (1);
		if (buffer == map->empty)
			map->matrix[i][j++] = 1;
		else
			map->matrix[i][j++] = 0;
	}
	return (1);
}

int	ft_get_first_line(t_map *map, int fd)
{
	char	buffer;
	int		i;
	int		reading;

	map->matrix[0] = malloc(128 * sizeof(int));
	map->cols = 128;
	i = 0;
	while (1)
	{
		reading = read(fd, &buffer, 1);
		if (buffer == '\n')
			break ;
		if ((buffer != map->empty && buffer != map->object) || reading < 1)
			return (1);
		if (buffer == map->empty)
			map->matrix[0][i++]	= 1;
		else
			map->matrix[0][i++] = 0;
		if (i == map->cols)
		{
			map->matrix[0] = ft_realloc(map->matrix[0], map->cols * sizeof(int), map->cols * 2 * sizeof(int));
			map->cols = 2;
		}
	}
	map->matrix[0] = ft_realloc(map->matrix[0], map->cols * sizeof(int), i * sizeof(int));

	return (!(map->cols = i));
}

static void        ft_set_null(t_map *map)
{
	int        i;

	i = 0;

	while (i < map->rows)
	{
		map->matrix[i] = NULL;
		i++;
	}
}

int	ft_get_matrix(t_map *map, int fd)
{
	int        i;

	map->matrix = malloc(map->rows * sizeof(int *));

	ft_set_null(map);

	if (ft_get_first_line(map, fd))
		return (1);
	i = 1;
	while (i < map->rows)
	{
		map->matrix[i] = malloc(map->cols * sizeof(int));

		if (ft_get_line(map, i, fd))
			return (1);
		i++;
	}

	if (read(fd, &i, 1))
		return (1);

	return (0);
}

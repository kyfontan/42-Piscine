/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: treig <treig@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 16:02:08 by treig             #+#    #+#             */
/*   Updated: 2025/07/30 23:31:29 by treig            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

void ft_free(t_map *map) {
	int	i;

	i = 0;
	while (i < map->rows) {
		if (map->matrix[i])
			free(map->matrix[i++]);
		else
			break;
	}
	free(map->matrix);
	free(map);
}

int ft_min(int a, int b, int c) {
	if (a <= b && a <= c)
		return (a);
	else if (b <= c && b <= a)
		return (b);
	else
		return (c);
}

void ft_get_square(t_map *map) {
	int row;
	int col;

	row = map->rows - 1;
	while (row >= 0) {
		col = map->cols - 1;
		while (col >= 0) {
			if (map->matrix[row][col]) {
				if (!(row == map->rows - 1 || col == map->cols - 1))
					map->matrix[row][col] = ft_min(map->matrix[row + 1][col + 1], map->matrix[row + 1][col], map->matrix[row][col + 1]) + 1;
				if (map->matrix[row][col] >= map->square) {
					map->square = map->matrix[row][col];
					map->square_row = row;
					map->square_col = col;
				}
			}
			col--;
		}
		row--;
	}
}

void	ft_print_solution(t_map *map, int start_square_row, int start_square_col)
{
    int    finish_square_row;
    int    finish_square_col;
    int    i;
    int    j;

    finish_square_row = start_square_row + map->square - 1;
    finish_square_col = start_square_col + map->square - 1;
    i = 0;

    while (i < map->rows)
    {
        j = 0;
        while (j < map->cols)
        {
            if (!(map->matrix[i][j]))
                write(1, &(map->object), 1);

            else if (i >= start_square_row && i <= finish_square_row && \
                    j >= start_square_col && j <= finish_square_col)
                write(1, &(map->full), 1);

            else
                write(1, &(map->empty), 1);
            j++;
        }
		write(1, "\n", 1);
		i++;
	}
}

void	ft_process(t_map *map) {
	int start_square_row;
	int start_square_col;

	ft_get_square(map);

	start_square_row = map->square_row;
	start_square_col = map->square_col;

	ft_print_solution(map, start_square_row, start_square_col);

	ft_free(map);
}
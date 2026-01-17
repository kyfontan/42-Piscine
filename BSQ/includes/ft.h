/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: treig <treig@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 15:41:55 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/30 23:38:59 by treig            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_H
# define FT_H

// Macro
# define MAP_SIZE 8192

# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_map
{
	int		rows;
	int		cols;
	int		size;
	// -----------
	char	empty;
	char	object;
	char	full;
	// ------------
	int		square_row;
	int		square_col;
	int		square;
	int		**matrix;	
}			t_map;

// utils.c
int		ft_atoi(char *str);
void	*ft_realloc(void *ptr, size_t old_size, size_t new_size);
void *ft_memcpy(char *dest, void *src, size_t num);
int		ft_is_num(char *str);
void	ft_put_err(char *str);
int		ft_is_printable(char c);
int		ft_strcmp(char *s1, char *s2);
void	*ft_realloc(void *ptr, size_t old_size, size_t new_size);
void	*ft_memcpy(char *dest, void *src, size_t num);

// create.c
t_map	*ft_create_map(char *filename);
int		fill_map_object(int fd, t_map *map);

// process.c
void	ft_free(t_map *map);
void	ft_process(t_map *map);

// matrix.c
int		ft_get_line(t_map *map, int i, int fd);
int		ft_get_first_line(t_map *map, int fd);
int		ft_get_matrix(t_map *map, int fd);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 17:57:18 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/28 19:07:50 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_H
# define FT_H

// Macro
# define FILE_SIZE 4096

// Libs
# include <fcntl.h>
# include <unistd.h>

# include <stdio.h> // A retirer

// Proto
// get file
int		ft_open_file(const char *filename);
void	close_file(int fd);
void	display_file(char *buffer);

// Main
void	ft_put_error(char *str);
int		ft_strlen(char *str);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldescomb <ldescomb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 21:21:34 by ldescomb          #+#    #+#             */
/*   Updated: 2025/07/27 22:28:29 by ldescomb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

// main.c
void	free_tab(char **tab, int size);

// utils.c
void	ft_putstr_error(char *str);
void	ft_putstr(char *str);
int		ft_strelen(char *str, char end);
int		ft_strlen(char *str);

// dico.c
int		open_dico(const char *filename);
char	*get_content(int fd);
void	close_dico(int fd);

// arg_to_tab.c
int		check_argument(char *str);
char	**nb_to_tab(char **tab, char *str);

// translate_tab.c
void	translate_tab(char **tab, int lastindex, char *buffer);

// spelled_nbr.c
void	spelled_nbr(char *str, char *to_find);
char	*ft_strstr(char *str, char *to_find);
char	*ft_strdup(char *str, char end);
char	*format_row(char *str);

#endif
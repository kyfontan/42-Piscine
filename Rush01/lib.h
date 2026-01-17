/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lib.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enchueco <enchueco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 19:22:50 by alsimoni          #+#    #+#             */
/*   Updated: 2025/07/20 23:21:37 by enchueco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIB_H
# define LIB_H

# include <unistd.h>
# include <stdlib.h>


void	verif_largeur(char ***total, char **tab_bizzare);
void	ft_free(char **arr);
void	putstr(char *str, int fd);
void	ft_print_res(char **arr);
void	print_error(int i);
int		skylanders_trap_team1(char a, char b, char **total, char **tab_bizzare);
int		skylanders_trap_team2(char a, char b, char **skylanders, int ligne);
int		word_count(char *str, char charset);
int		verif_longeur(char **total, char **tab_bizzare);
int		check_arg(int ac, char *str);
int		skylanders_trap_team1(char a, char b, char **total, char **tab_bizzare);
char	*create_tab(char *str, char charset);
char	**skyforcer(char **solution_ultime, char **total, char **tab_bizzare,
			int *final);
char	**la_solution_final(char **tab_bizzare);

#endif
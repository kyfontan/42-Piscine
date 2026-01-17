/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   skylander.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enchueco <enchueco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 06:53:30 by enchueco          #+#    #+#             */
/*   Updated: 2025/07/20 23:26:02 by enchueco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"

int	skylanders_longeur1(int i, char **total,char **tab_bizzare);
int	skylanders_hauteur1(int i, char **total,char **tab_bizzare);

char	**la_solution_final(char **tab_bizzare)
{
	const char	solution_ultime[24][5] = {
		"3124", "3214", "3124", "3214", "3124",
		"3214", "4213", "4123", "4132", "4231",
		"4312", "3124", "3214", "1432", "3421",
		"2431", "3142", "1423", "2143", "2413",
		"3241", "3412", "4321", "1234"};
	int i;
	int *final;
	int test;
	char	total[4][5] ;

	i = -1;
	test = 0;
	*final = test;
	while(solution_ultime[i++] && *final == 0 && i < 5)
	{
		total[0] = solution_ultime[i];
		skyforcer(solution_ultime, total, tab_bizzare, final);
	}
	return (total);
}

int	skyforcer(char **solution_ultime, char **total, char **tab_bizzare, int *ed)
{
	int y;
	int x;
	int z;

	y = -1;
	while(solution_ultime[y++] && *ed == 0 && y < 5)
	{
		x = -1;
		total[1] = solution_ultime[y];
		while(solution_ultime[x++] && *ed == 0 && x < 5)
		{
			z = -1;
			total[2] = solution_ultime[x];
			while(solution_ultime[z++] && *ed == 0 && z < 5)
			{
				total[3] = solution_ultime[z];
				if (verif(total, tab_bizzare) == 1)
					ed = 1;
					return (0);
			}
		}
	}
	return (0);
}

int	verif(char **total, char *tab_bizzare)
{
	int i;
	char a;
	char b;
	int colone;
	int	ligne;

	i = 0;
	colone = 0;
	ligne = 0
	while(tab_bizzare[i] && i < 5)
	{
		colone += skylanders_trap_team1(i, total, tab_bizzare);
		ligne += skylanders_hauteur1(i, total, tab_bizzare)
		i++;
	}
	if (colone == ligne)
		return (1);
	return (0)
}

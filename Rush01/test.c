/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enchueco <enchueco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 08:29:42 by enchueco          #+#    #+#             */
/*   Updated: 2025/07/20 23:09:31 by enchueco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"

int	skylanders_longeur1(int i, char **total,char **tab_bizzare)
{
	char	a;
	char	b;

	a = tab_bizzare[i];
	b = tab_bizzare[i+4];
	if (a == '1' || a == '2')
		if (a == '1' && b == '2' && total[i] == "4213" || total[i] == "4123" )
			return (1);
		if (a == '1' && b == '3' && total[i] == "4132" || total[i] == "4231"
			|| total[i] == "4312")
			return (1);
		if (a == '1' && b == '4' && total[i] == "4321" )
			return (1);
		if (a == '2' && b == '1' && total[i] == "3124" || total[i] == "3214" )
			return (1);
		if (a == '2' && b == '2' && total[i] == "3142" || total[i] == "1423"
			|| total[i] == "2143" || total[i] == "2413" || total[i] == "3241"
			|| total[i] == "3412")
			return (1);
		if (a == '2' && b == '3' && total[i] == "1432" || total[i] == "3421"
			|| total[i] == "2431")
			return (1);
	else
		return(skylanders_longuer2(i, skylanders, ligne));
}
int	skylanders_longeur2(int i, char **total, int **tab_bizzare)
{
	char	a;
	char	b;

	a = tab_bizzare[i];
	b = tab_bizzare[i+4];
	if (a == '3' && b == '1' && total[i] == "2134" || total[i] == "1324"
		|| total[i] == "2314")
		return (1);
	if (a == '3' && b == '2' && total[i] == "1342" || total[i] == "2341"
		|| total[i] == "1243")
		return (1);
	if (a == '4' && b == '1' && total[i] = "1234")
		return (1);
	return (0);
}
int	skylanders_hauteur1(int i, char **total,char **tab_bizzare)
{
	char	a;
	char	b;

	a = tab_bizzare[i];
	b = tab_bizzare[i+4];
	if (a == '1' || a == '2' && b < '2' )
		if (a == '1' && b == '2' && (total[0][i] == "4" && total[1][i] == "2"
			&& total[2][i] == "1" && total[3][i] == "3") || (total[0][i] == "4"
			&& total[1][i] == "1" && total[2][i] == "2" && total[3][i] == "3"))
			return (1);
		if (a == '1' && b == '3' && (total[0][i] == "4" && total[1][i] == "1"
			&& total[2][i] == "3" && total[3][i] == "2") || (total[0][i] == "4"
			&& total[1][i] == "2" && total[2][i] == "3" && total[3][i] == "1")
			|| (total[0][i] == "4" && total[1][i] == "3" && total[2][i] == "1"
				&& total[3][i] == "2"))
			return (1);
		if (a == '1' && b == '4' && (total[0][i] == "4" && total[1][i] == "3"
			&& total[2][i] == "2" && total[3][i] == "1"))
			return (1);
		if (a == '2' && b == '1' &&(total[0][i] == "3" && total[1][i] == "1"
			&& total[2][i] == "2" && total[3][i] == "4") || (total[0][i] == "3"
			&& total[1][i] == "2" && total[2][i] == "1" && total[3][i] == "4"))
			return (1);
	else
		return(skylanders_hauteur2(i, skylanders, ligne));
}
int	skylanders_hauteur2(int i, char **total, int **tab_bizzare)
{
	char	a;
	char	b;

	a = tab_bizzare[i + 8];
	b = tab_bizzare[i + 12];
	if (a == '2' && b == '2' && (total[0][i] == "3" && total[1][i] == "1"
			&& total[2][i] == "4" && total[3][i] == "2") || (total[0][i] == "1"
			&& total[1][i] == "4" && total[2][i] == "2" && total[3][i] == "3")
			|| (total[0][i] == "2" && total[1][i] == "1" && total[2][i] == "4"
			&& total[3][i] == "3") || (total[0][i] == "2" && total[1][i] == "4"
			&& total[2][i] == "1" && total[3][i] == "3") || (total[0][i] == "3"
			&& total[1][i] == "2" && total[2][i] == "4" && total[3][i] == "1")
			|| (total[0][i] == "3" && total[1][i] == "4" && total[2][i] == "1"
				&& total[3][i] == "2"))
			return (1);
	if (a == '2' && b == '3' && (total[0][i] == "1" && total[1][i] == "4"
			&& total[2][i] == "3" && total[3][i] == "2") || (total[0][i] == "3"
			&& total[1][i] == "4" && total[2][i] == "2" && total[3][i] == "1")
			|| (total[0][i] == "2" && total[1][i] == "4" && total[2][i] == "3"
				&& total[3][i] == "1"))
			return (1);
	return(skylanders_hauteur3(i, total, tab_bizzare));
}
int	skylanders_hauteur3(int i, char **total, int **tab_bizzare)
{
	char	a;
	char	b;

	a = tab_bizzare[i+];
	b = tab_bizzare[i+4];
	if (a == '3' && b == '1' && (total[0][i] == "2" && total[1][i] == "1"
			&& total[2][i] == "3" && total[3][i] == "3") || (total[0][i] == "1"
			&& total[1][i] == "3" && total[2][i] == "2" && total[3][i] == "4")
			|| (total[0][i] == "2" && total[1][i] == "3" && total[2][i] == "1"
				&& total[3][i] == "4"))
		return (1);
	if (a == '3' && b == '2' && (total[0][i] == "1" && total[1][i] == "3"
			&& total[2][i] == "4" && total[3][i] == "2") || (total[0][i] == "2"
			&& total[1][i] == "3" && total[2][i] == "4" && total[3][i] == "1")
			|| (total[0][i] == "1" && total[1][i] == "2" && total[2][i] == "4"
				&& total[3][i] == "3"))
		return (1);
	if (a == '4' && b == '1' && (total[0][i] == "1" && total[1][i] == "2"
			&& total[2][i] == "3" && total[3][i] == "4"))
		return (1);
	return (0);
}

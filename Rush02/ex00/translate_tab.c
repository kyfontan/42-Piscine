/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   translate_tab.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldescomb <ldescomb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 16:15:15 by ldescomb          #+#    #+#             */
/*   Updated: 2025/07/27 22:24:01 by ldescomb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	only_zeros(char **tab, int lastindex, int index, int num)
{
	int	i;
	int	k;

	k = index;
	i = num;
	while (k <= lastindex)
	{
		while (tab[k][i])
		{
			if (tab[k][i] > '0')
				return (1);
			i++;
		}
		i = 0;
		k++;
	}
	return (0);
}

void	translate_hundreds(char **tab,
			int lastindex, int index, char *buffer)
{
	char	c[2];

	if (tab[index][0] > '0')
	{
		c[0] = tab[index][0];
		c[1] = '\0';
		spelled_nbr(c, buffer);
		write(1, " ", 1);
		spelled_nbr("100", buffer);
		if (only_zeros(tab, lastindex, index, 1) == 1)
			write(1, " ", 1);
	}
}

void	translate_tensandunits(char **tab,
			int lastindex, int index, char *buffer)
{
	char	str[3];

	if (tab[index][1] == '0')
	{
		if (tab[index][2] > '0')
			spelled_nbr(&tab[index][2], buffer);
	}
	if (tab[index][1] == '1')
		spelled_nbr(&tab[index][1], buffer);
	if (tab[index][1] > '1')
	{
		str[0] = tab[index][1];
		str[1] = '0';
		str[2] = '\0';
		spelled_nbr(str, buffer);
		if (tab[index][2] > '0')
		{
			write(1, " ", 1);
			spelled_nbr(&tab[index][2], buffer);
		}
	}
	if (only_zeros(tab, lastindex, index, 3) == 1
		&& (tab[index][0] > '0' || tab[index][1] > '0' || tab[index][2] > '0'))
		write(1, " ", 1);
}

void	translate_separators(char **tab, int lastindex, int index, char *buffer)
{
	int		i;
	char	*str;
	int		zeros;

	i = 1;
	zeros = (lastindex - index) * 3;
	str = malloc(zeros + 2);
	str[0] = '1';
	while (i <= zeros)
		str[i++] = '0';
	str[i] = '\0';
	if (only_zeros(tab, lastindex, index, 3) == 0)
		write(1, " ", 1);
	spelled_nbr(str, buffer);
	free(str);
	if (only_zeros(tab, lastindex, index, 3) == 1)
		write(1, " ", 1);
}

void	translate_tab(char **tab, int lastindex, char *buffer)
{
	int	i;
	int	k;

	i = 0;
	k = 0;
	if (only_zeros(tab, lastindex, k, i) == 0)
	{
		spelled_nbr("0", buffer);
		return ;
	}
	while (k <= lastindex)
	{
		translate_hundreds(tab, lastindex, k, buffer);
		translate_tensandunits(tab, lastindex, k, buffer);
		if (k < lastindex
			&& (tab[k][0] > '0' || tab[k][1] > '0' || tab[k][2] > '0'))
			translate_separators(tab, lastindex, k, buffer);
		if (only_zeros(tab, lastindex, k, 3) == 0)
			return ;
		k++;
	}
}

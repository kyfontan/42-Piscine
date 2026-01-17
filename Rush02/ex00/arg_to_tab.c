/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_to_tab.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldescomb <ldescomb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 16:49:17 by ldescomb          #+#    #+#             */
/*   Updated: 2025/07/27 23:00:11 by ldescomb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	check_argument(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < 48 || str[i] > 57)
		{
			ft_putstr_error("Error\n");
			return (1);
		}
		i++;
	}
	return (0);
}

void	firstindex(char **tab, char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	tab[0] = malloc(4);
	while (i < 3 - (ft_strlen(str) % 3))
		tab[0][i++] = '0';
	while (i < 3)
		tab[0][i++] = str[j++];
	tab[0][i] = '\0';
}

char	**nb_to_tab(char **tab, char *str)
{
	int		i;
	int		j;
	int		k;

	i = 0;
	k = 0;
	if (ft_strlen(str) % 3 > 0)
	{
		firstindex(tab, str);
		i = ft_strlen(str) % 3;
		k++;
	}
	while (str[i])
	{
		j = 0;
		tab[k] = malloc(4);
		while (j < 3)
			tab[k][j++] = str[i++];
		tab[k++][j] = '\0';
	}
	return (tab);
}

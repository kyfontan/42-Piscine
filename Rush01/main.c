/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enchueco <enchueco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 21:44:24 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/20 23:13:38 by enchueco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"

int	check_tab(char **arr)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		if (!(arr[i][0] >= '1' && arr[i][0] <= '4') || arr[i][1] != '\0')
			return (0);
		i++;
	}
	return (1);
}

int	check_arg(int ac, char *str)
{
	if (ac != 2)
	{
		print_error(1);
		return (0);
	}
	if (str[0] == '\0')
	{
		print_error(2);
		return (0);
	}
	if (word_count(str, ' ') != 16)
	{
		print_error(3);
		return (0);
	}
	return (1);
}

int	main(int ac, char **av)
{
	char	*grid;

	if (!check_arg(ac, av[1]))
		return (0);
	grid = create_tab(av[1], ' ');
	if (grid == 0)
	{
		putstr("Error : need to be between 1 and 4\n", 2);
		free(grid);
		return (0);
	}
	ft_print_res(la_solution_final(&grid));
	free(grid);
}

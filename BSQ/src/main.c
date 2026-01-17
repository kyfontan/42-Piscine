/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: treig <treig@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 15:29:10 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/30 23:32:21 by treig            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

int	main(int argc, char **argv)
{
	t_map	*map;
	int		i;

	if (argc < 2)
	{
		map = ft_create_map("stdin");
		if (map)
			ft_process(map);
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		map = ft_create_map(argv[i]);
		if (map)
			ft_process(map);
		i++;
		if (i < argc)
			write(1, "\n", 1);
	}
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldescomb <ldescomb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 16:04:20 by ldescomb          #+#    #+#             */
/*   Updated: 2025/07/27 22:23:21 by ldescomb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	main(int argc, char *argv[])
{
	char	**tab;
	char	*buffer;
	int		fd;
	int		size;

	if (check_argument(argv[argc - 1]) == 1 || argc < 2 || argc > 3)
		return (1);
	if (argc == 3)
		fd = open_dico(argv[1]);
	else
		fd = open_dico("numbers.dict");
	if (fd == -1)
		return (1);
	buffer = get_content(fd);
	if (buffer[0] == '\0' && buffer[1] == '\0' && buffer[2] == '\0')
		return (1);
	size = (ft_strlen(argv[argc - 1]) + 2) / 3;
	tab = malloc(size * 8);
	nb_to_tab(tab, argv[argc - 1]);
	translate_tab(tab, size - 1, buffer);
	write(1, "\n", 1);
	free_tab(tab, size);
	free(buffer);
	close_dico(fd);
	return (0);
}

void	free_tab(char **tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		free(tab[i]);
		i++;
	}
	free (tab);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 17:52:00 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/28 19:10:19 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_put_error(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
	write(2, "\n", 1);
}

int	ft_check_err(int ac)
{
	if (ac == 1)
	{
		ft_put_error("File name missing.");
		return (0);
	}
	if (ac == 1)
	{
		ft_put_error("Too many arguments.");
		return (0);
	}
	return (1);
}

int	main(int ac, char **av)
{
	int		fd;
	int		is_readable;
	char	buffer[FILE_SIZE];

	if (!ft_check_err(ac))
		return (0);
	fd = ft_open_file(av[1]);
	is_readable = read(fd, buffer, FILE_SIZE);
	if (is_readable == -1)
	{
		close (fd);
		ft_put_error("Cannot read file.");
		return (0);
	}
	display_file(buffer);
	close(fd);
	return (0);
}

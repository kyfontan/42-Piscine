/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enchueco <enchueco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 13:07:32 by alsimoni          #+#    #+#             */
/*   Updated: 2025/07/20 23:09:19 by enchueco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"

void	putstr(char *str, int fd)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write (fd, &str[i], 1);
		i++;
	}
}

void	ft_print_res(char **res)
{
	int	i;
	int	j;

	i = 0;
	while (i < 5)
	{
		j = 0;
		while (res[i][j])
		{
			write (1, &res[i][j], 1);
			write (1, " ", 1);
			if (j == 4)
				write (1, "\n", 1);
			j++;
		}
		i++;
	}
}

void	print_error(int i)
{
	if (i == 1)
	{
		putstr("Error : Command usage > ./rush01 \"col1top col2top col3top", 2);
		putstr("col4top col1bottom col2bottom col3bottom col4bottom ", 2);
		putstr("row1left row2left row3left row4left row1right row2right ", 2);
		putstr("row3right row4right\".\n", 2);
	}
	if (i == 2)
		putstr("Error : First argument must not be empty.\n", 2);
	if (i == 3)
		putstr("Error : Must have 16 values\n", 2);
}
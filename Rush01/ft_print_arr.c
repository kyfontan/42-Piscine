/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_arr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alsimoni <alsimoni@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 13:07:32 by alsimoni          #+#    #+#             */
/*   Updated: 2025/07/19 18:57:46 by alsimoni         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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

void	ft_print_res(char **arr)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		write (1, &arr[i][0], 1);
		write (1, " ", 1);
		if ((i + 1) % 4 == 0)
			write (1, "\n", 1);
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

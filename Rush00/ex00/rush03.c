/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mde-carv <mde-carv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 20:36:43 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/12 15:56:51 by masanna          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	col_gen3(int col, int y)
{
	while (col != y)
	{
		if (col == 0)
			ft_putchar('A');
		else if (col == y - 1)
			ft_putchar('C');
		else
			ft_putchar('B');
		col++;
	}
}

void	row_gen3(int row, int x)
{
	while (row != x)
	{
		if (row == 0)
			ft_putchar('B');
		else if (row == x - 1)
			ft_putchar('B');
		else
			ft_putchar(' ');
		row++;
	}
}

void	rush3(int x, int y)
{
	long	col;
	long	row;

	col = 0;
	row = 0;
	while (row != x)
	{
		if (row == 0 || row == x - 1)
			col_gen3(col, y);
		else
			row_gen3(col, y);
		ft_putchar('\n');
		row++;
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: riribeir <riribeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 11:43:34 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/12 15:56:21 by masanna          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	col_gen1_1(int col, int y)
{
	while (col != y)
	{
		if (col == 0)
			ft_putchar('/');
		else if (col == y - 1)
			ft_putchar('\\');
		else
			ft_putchar('*');
		col++;
	}
}

void	col_gen1_2(int col, int y)
{
	while (col != y)
	{
		if (col == 0)
			ft_putchar('\\');
		else if (col == y - 1)
			ft_putchar('/');
		else
			ft_putchar('*');
		col++;
	}
}

void	row_gen1(int row, int x)
{
	while (row != x)
	{
		if (row == 0)
			ft_putchar('*');
		else if (row == x - 1)
			ft_putchar('*');
		else
			ft_putchar(' ');
		row++;
	}
}

void	rush1(int x, int y)
{
	int	col;
	int	row;

	col = 0;
	row = 0;
	while (row != x)
	{
		if (row == 0)
			col_gen1_1(col, y);
		else if (row == x - 1)
			col_gen1_2(col, y);
		else
			row_gen1(col, y);
		ft_putchar('\n');
		row++;
	}
}

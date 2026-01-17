/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 11:43:34 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/12 15:57:01 by masanna          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	col_gen4_1(int col, int y)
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

void	col_gen4_2(int col, int y)
{
	while (col != y)
	{
		if (col == 0)
			ft_putchar('C');
		else if (col == y - 1)
			ft_putchar('A');
		else
			ft_putchar('B');
		col++;
	}
}

void	row_gen4(int row, int x)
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

void	rush4(int x, int y)
{
	long	col;
	long	row;

	col = 0;
	row = 0;
	while (row != x)
	{
		if (row == 0)
			col_gen4_1(col, y);
		else if (row == x - 1)
			col_gen4_2(col, y);
		else
			row_gen4(col, y);
		ft_putchar('\n');
		row++;
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mde-carv <mde-carv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 14:06:08 by mde-carv          #+#    #+#             */
/*   Updated: 2025/07/12 15:56:09 by masanna          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	col_gen0(int col, int y)
{
	while (col != y)
	{
		if (col == 0 || col == y -1)
			ft_putchar('o');
		else
			ft_putchar('-');
		col++;
	}
}

void	row_gen0(int row, int x)
{
	while (row != x)
	{
		if (row == 0 || row == x - 1)
			ft_putchar('|');
		else
			ft_putchar(' ');
		row++;
	}
}

void	rush0(int x, int y)
{
	int	col;
	int	row;

	col = 0;
	row = 0;
	while (row != x)
	{
		if (row == 0 || row == x - 1)
			col_gen0(col, y);
		else
			row_gen0(col, y);
		ft_putchar('\n');
		row++;
	}
}

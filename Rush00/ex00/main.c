/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mde-carv <mde-carv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 20:36:46 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/13 17:19:18 by mde-carv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	col_gen0(int col, int y);
void	row_gen0(int row, int x);
void	rush0(int x, int y);
void	col_gen1_1(int col, int y);
void	col_gen1_2(int col, int y);
void	row_gen1(int row, int x);
void	rush1(int x, int y);
void	col_gen2_1(int col, int y);
void	col_gen2_2(int col, int y);
void	row_gen2(int row, int x);
void	rush2(int x, int y);
void	col_gen3(int col, int y);
void	row_gen3(int row, int x);
void	rush3(int x, int y);
void	col_gen4_1(int col, int y);
void	col_gen4_2(int col, int y);
void	row_gen4(int row, int x);
void	rush4(int x, int y);

void	ft_putstr_fd(int fd, char *s)
{
	while (*s)
		write(fd, s++, 1);
}

void	check_err(int e)
{
	if (e == 1)
		ft_putstr_fd(2, "Usage: ./<prog_name> <columns> <rows> [0-4]\n");
	if (e == 2)
	{
		ft_putstr_fd(2, "Error: Invalid column/row size.\n");
		ft_putstr_fd(2, "Inputs must be between 1 and 2147483647.\n");
	}
	if (e == 3)
		ft_putstr_fd(2, "Error: Invalid Rush number.\n");
}

int	is_valid_int(char *s)
{
	if (!s || !*s)
		return (0);
	if (s[0] == '-' || s[0] == '+')
		return (0);
	while (*s)
	{
		return (*s >= '0' && *s <= '9');
		s++;
	}
	return (1);
}

long	ft_atol(char *str)
{
	long	res;
	int		sign;

	res = 0;
	sign = 1;
	while ((*str >= 9 && *str <= 13) || *str == 32)
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -sign;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res * sign);
}

int	main(int ac, char **av)
{
	int	col;
	int	row;

	if (ac != 4)
		return (check_err(1), 1);
	if (!is_valid_int(av[1]) || !is_valid_int(av[2])
		|| ft_atol(av[1]) == 0 || ft_atol(av[2]) == 0
		|| ft_atol(av[1]) > 2147483647 || ft_atol(av[2]) > 2147483647)
		return (check_err(2), 1);
	if (ft_atol(av[3]) < 0 || ft_atol(av[3]) > 4 || !is_valid_int(av[3]))
		return (check_err(3), 1);
	col = ft_atol(av[2]);
	row = ft_atol(av[1]);
	if (ft_atol(av[3]) == 0)
		rush0(col, row);
	if (ft_atol(av[3]) == 1)
		rush1(col, row);
	if (ft_atol(av[3]) == 2)
		rush2(col, row);
	if (ft_atol(av[3]) == 3)
		rush3(col, row);
	if (ft_atol(av[3]) == 4)
		rush4(col, row);
	return (0);
}

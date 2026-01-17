/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 11:28:21 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/28 14:51:54 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

// err = 0
// + = 1
// - = 2
// * = 3
// / = 4
// % = 5
int	check_oprand(char c)
{
	if (c == '+')
		return (1);
	if (c == '-')
		return (2);
	if (c == '*')
		return (3);
	if (c == '/')
		return (4);
	if (c == '%')
		return (5);
	else
	{
		write(1, "0", 1);
		write(1, "\n", 1);
		return (0);
	}
}

int	do_op(int choice, int a, int b)
{
	if (choice == 1)
		return (ft_add(a, b));
	if (choice == 2)
		return (ft_sub(a, b));
	if (choice == 3)
		return (ft_mul(a, b));
	if (choice == 4)
		return (ft_div(a, b));
	if (choice == 5)
		return (ft_mod(a, b));
	return (0);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long	num;

	num = nb;
	if (num < 0)
	{
		write(1, "-", 1);
		num = -num;
	}
	if (num > 9)
		ft_putnbr(num / 10);
	ft_putchar((num % 10) + '0');
}

int	main(int ac, char **av)
{
	if (ac != 4)
		return (0);
	if (check_oprand(av[2][0]) == 0)
		return (0);
	if (check_oprand(av[2][0]) == 1)
		ft_putnbr(do_op(1, ft_atoi(av[1]), ft_atoi(av[3])));
	if (check_oprand(av[2][0]) == 2)
		ft_putnbr(do_op(2, ft_atoi(av[1]), ft_atoi(av[3])));
	if (check_oprand(av[2][0]) == 3)
		ft_putnbr(do_op(3, ft_atoi(av[1]), ft_atoi(av[3])));
	if (check_oprand(av[2][0]) == 4)
	{
		if (do_op(4, ft_atoi(av[1]), ft_atoi(av[3])) == 0)
			return (0);
		ft_putnbr(do_op(4, ft_atoi(av[1]), ft_atoi(av[3])));
	}
	if (check_oprand(av[2][0]) == 5)
	{
		if (do_op(5, ft_atoi(av[1]), ft_atoi(av[3])) == 0)
			return (0);
		ft_putnbr(do_op(5, ft_atoi(av[1]), ft_atoi(av[3])));
	}
	write(1, "\n", 1);
	return (0);
}

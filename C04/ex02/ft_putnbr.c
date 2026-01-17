/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 20:46:34 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 21:24:39 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long	number;

	number = nb;
	if (number < 0)
	{
		ft_putchar('-');
		number = -number;
	}
	if (number > 9)
		ft_putnbr(number / 10);
	ft_putchar((number % 10) + '0');
}

/*int	main(void)
{
	ft_putnbr(111);
	ft_putnbr(-111);
	ft_putnbr(0);
}*/

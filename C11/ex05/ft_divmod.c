/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_divmod.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 11:31:54 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/27 06:29:41 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

int	ft_div(int a, int b)
{
	if (b == 0)
	{
		write(2, "Stop : division by zero", 23);
		write(2, "\n", 1);
		return (0);
	}
	return (a / b);
}

int	ft_mod(int a, int b)
{
	if (b == 0)
	{
		write(2, "Stop : modulo by zero", 21);
		write(2, "\n", 1);
		return (0);
	}
	return (a % b);
}

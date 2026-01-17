/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 06:33:00 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 10:11:32 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*#include <stdio.h>

int	main()
{
	int	value1;
	int	value2;
	int	res_div;
	int	res_mod;

	value1 = 6;
	value2 = 2;
	ft_div_mod(value1, value2, &res_div, &res_mod);
	printf("Division of %d by  %d is %d\n", value1, value2, res_div);
	printf("Mod of %d by %d is %d", value1, value2, res_mod);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 07:06:43 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/09 07:58:22 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	res_div;
	int	res_mod;

	res_div = *a / *b;
	res_mod = *a % *b;
	*a = res_div;
	*b = res_mod;
}

/*#include <stdio.h>
int	main()
{
	int	val1;
	int	val2;
	int	res1;
	int	res2;

	val1 = 10;
	val2 = 2;
	res1 = val1;
	res2 = val2;
	ft_ultimate_div_mod(&res1, &res2);
	printf("Division of %d and %d is %d\n", val1, val2, res1);
	printf("Mod of %d and %d is %d", val1, val2, res2);
}*/
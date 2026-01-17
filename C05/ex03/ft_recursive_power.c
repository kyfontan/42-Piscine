/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 13:46:32 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/17 15:24:28 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	int	i;
	int	result;

	i = 1;
	result = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (power >= 1)
		result = nb * ft_recursive_power(nb, power - 1);
	return (result);
}

/*#include <stdio.h>
int	main()
{
	printf("%d", ft_recursive_power(5, 5));
}*/

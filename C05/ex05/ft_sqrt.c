/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 15:07:32 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/17 15:26:55 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int		i;
	long	num;

	num = nb;
	i = 1;
	while (i * i < num)
		i++;
	if (i * i == num)
		return (i);
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	printf("%d", ft_sqrt(25));
}*/

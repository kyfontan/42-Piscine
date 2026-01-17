/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 21:09:53 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/09 09:20:08 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/*#include <stdio.h>
int	main()
{
	int	val1;
	int	val2;

	val1 = 42;
	val2 = 10;
	printf("a value : %d\nb value : %d\n", val1, val2);
	ft_swap(&val1, &val2);
	printf("a value : %d\nb value : %d\n", val1, val2);
}*/
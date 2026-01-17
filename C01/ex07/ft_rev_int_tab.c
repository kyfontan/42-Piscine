/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 10:23:52 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 10:27:48 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	count;
	int	tmp;
	int	sub_size;

	sub_size = size / 2;
	count = 0;
	while (size - 1 >= sub_size)
	{
		tmp = tab[count];
		tab[count] = tab[size - 1];
		tab[size - 1] = tmp;
		count++;
		size--;
	}
}

/*#include <stdio.h>
int	main()
{
	int	tab[5] = {1, 2, 3, 4, 5};
	int	loop;

	printf("Before : ");
	for(loop = 0; loop < 5; loop++)
		printf("%d ", tab[loop]);

	ft_rev_int_tab(tab, 5);
	
	printf("\nAfter : ");
	for(loop = 0; loop < 5; loop++)
		printf("%d ", tab[loop]);
}*/
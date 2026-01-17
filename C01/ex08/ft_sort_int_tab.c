/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 08:34:14 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 10:23:51 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	tmp;
	int	count1;
	int	count2;

	count1 = -1;
	while (tab[++count1])
	{
		count2 = count1;
		while (tab[++count2])
		{
			if (tab[count1] > tab[count2])
			{
				tmp = tab[count1];
				tab[count1] = tab[count2];
				tab[count2] = tmp;
			}
		}
		size--;
	}
}

/*#include <stdio.h>
int	main()
{
	int	tab[5] = {4, 5, 2, 1, 3};
	int	loop;

	printf("Before : ");
	for(loop = 0; loop < 5; loop++)
		printf("%d ", tab[loop]);

	ft_sort_int_tab(tab, 5);
	
	printf("\nAfter : ");
	for(loop = 0; loop < 5; loop++)
		printf("%d ", tab[loop]);
}*/
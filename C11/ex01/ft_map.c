/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 10:42:56 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/26 11:18:30 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_map(int *tab, int lenght, int (*f)(int))
{
	int	*dest;
	int	i;

	i = 0;
	dest = malloc(sizeof(int) * lenght);
	if (!dest)
		return (NULL);
	while (i < lenght)
	{
		dest[i] = f(tab[i]);
		i++;
	}
	return (dest);
}

/*#include <stdio.h>
int	inc(int a)
{
	return (a + 1);
}

int	main(void)
{
	int array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	int loop;
	
	printf("Before :\n");
	for(loop = 0; loop < 10; loop++)
		printf("%d ", array[loop]);
	
	int *tab;
	tab = ft_map(array, 10, &inc);
	printf("\nAfter :\n");
	for(loop = 0; loop < 10; loop++)
		printf("%d ", tab[loop]);
	return (0);
}*/

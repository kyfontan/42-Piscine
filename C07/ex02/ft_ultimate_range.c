/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 10:27:12 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/22 08:54:45 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	j;

	i = min;
	j = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc(sizeof(int) * (max - min));
	if (!(*range))
	{
		*range = NULL;
		return (-1);
	}
	while (i < max)
	{
		(*range)[j] = i;
		i++;
		j++;
	}
	return (max - min);
}

/*#include <stdio.h>
int main()
{
    int *array;
	int *array2;
	int *array3;
	int *array4;
	int *array5;
	int	loop;
    int result = ft_ultimate_range(&array, 1, 5); // 4
    int result2 = ft_ultimate_range(&array2, 8, 0); // 0
    int result3 = ft_ultimate_range(&array3, -1, 4); // 5
    int result4 = ft_ultimate_range(&array4, -1, -2); // 0
    int result5 = ft_ultimate_range(&array5, 5, 18); // 13

    printf("\n%d doit etre 4\n", result);
	for(loop = 0; loop <= 4 - 1; loop++)
		printf("%d ", array[loop]);

    printf("\n%d doit etre 0\n", result2);

	printf("\n%d doit etre 5\n", result3);
    for(loop = 0; loop <= 4; loop++)
		printf("%d ", array3[loop]);

	printf("\n%d doit etre 0 \n", result4);
    for(loop = 0; loop < -2 + 1; loop++)
		printf("%d ", array4[loop]);

	printf("\n%d doit etre 13\n", result5);
	for(loop = 0; loop < 18 - 5; loop++)
		printf("%d ", array5[loop]);
    free(array);
	free(array2);
	free(array3);
	free(array4);
	free(array5);

    return 0;
}*/

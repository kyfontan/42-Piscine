/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 09:55:51 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/21 19:05:53 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*arr;

	if (min >= max)
		return (0);
	i = 0;
	arr = malloc(sizeof(int) * (max - min));
	if (!arr)
		return (NULL);
	while (i < max - min)
	{
		arr[i] = min + i;
		i++;
	}
	return (arr);
}

/*#include <stdio.h>
int	main(void)
{
	int min = 3;
	int max = 9;
	int *arr = ft_range(min, max);
	int loop;
    for(loop = 0; loop < max - min; loop++)
      printf("%d ", arr[loop]);
	free(arr);
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 11:21:08 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/28 14:56:04 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort_desc(int *tab, int lenght, int (*f)(int, int))
{
	int	i;

	i = 0;
	while (i < lenght - 1)
	{
		if (f(tab[i], tab[i + 1]) < 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_is_sort_asc(int *tab, int lenght, int (*f)(int, int))
{
	int	i;

	i = 0;
	while (i < lenght - 1)
	{
		if (f(tab[i], tab[i + 1]) > 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_is_sort(int *tab, int lenght, int (*f)(int, int))
{
	return (ft_is_sort_asc(tab, lenght, f)
		|| ft_is_sort_desc(tab, lenght, f));
}

/*#include <stdlib.h>
#include <stdio.h>
int    intcmp(int n1, int n2)
{
    return (n1 - n2);
}
int main(void) {
    //int tabBug[26] = {7, 7, 7, 7, 6, 6, 6, 6, 0, 5, 4, 3, 3,
	3, 3, 3, 3, 3, 2, 2, 2, 2, 2, 1, 1, 1};
	int	tab[3] = {-1, 0, 1};
    //printf("%d", ft_is_sort(tabBug, 26, intcmp));
    printf("%d", ft_is_sort(tab, 3, intcmp));

    return 0;
}*/
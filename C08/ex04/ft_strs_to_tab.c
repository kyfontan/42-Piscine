/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 15:17:38 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/24 16:06:14 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	char	*dest;

	i = 0;
	dest = malloc(sizeof(char) * ft_strlen(src) + 1);
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

t_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int			i;
	t_stock_str	*struct_arr;

	i = 0;
	struct_arr = malloc(sizeof(t_stock_str) * (ac + 1));
	if (!struct_arr)
		return (NULL);
	while (i <= ac - 1)
	{
		struct_arr[i].size = ft_strlen(av[i]);
		struct_arr[i].str = av[i];
		struct_arr[i].copy = ft_strdup(av[i]);
		if (!struct_arr[i].copy)
		{
			while (--i >= 0)
				free(struct_arr[i].copy);
			free(struct_arr);
			return (NULL);
		}
		i++;
	}
	struct_arr[i].size = 0;
	struct_arr[i].str = 0;
	struct_arr[i].copy = 0;
	return (struct_arr);
}

/*#include <stdio.h>
int	main(int ac, char **av)
{
	t_stock_str *arr;
	arr = ft_strs_to_tab(ac, av); 
	printf("%d\n%s\n%s", arr->size, arr->str, arr->copy);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_advanced_sort_string_tab.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 06:14:16 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/27 06:17:30 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_2d_arr_len(char **tab)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (tab[i] != 0)
	{
		j++;
		if (tab[i][j] == '\0')
			i++;
	}
	return (i);
}

void	ft_advanced_sort_string_tab(char **tab, int (*cmp)(char *, char *))
{
	char	*temp;
	int		i;
	int		j;
	int		arr_len;

	arr_len = ft_2d_arr_len(tab);
	i = 0;
	while (i < arr_len)
	{
		j = i + 1;
		while (tab[j])
		{
			if (cmp(tab[i], tab[j]) > 0)
			{
				temp = tab[i];
				tab[i] = tab[j];
				tab[j] = temp;
			}
			j++;
		}
		i++;
	}
}

/*#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

int	main(void)
{
	char **ss;

	ss = malloc(sizeof(char *) * 4);
	ss[0] = strdup("aaa");
	ss[1] = strdup("aca");
	ss[2] = strdup("aba");
	ss[3] = NULL;
	ft_advanced_sort_string_tab(ss, &ft_strcmp);	
	int	i;

	i = 0;
	while (i <= 3)
	{
		printf("%s\n", ss[i]);
		free(ss[i]);
		i++;
	}
	free(ss);

	return (0);
}*/
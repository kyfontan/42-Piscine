/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 11:01:02 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/28 14:43:50 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_any(char **tab, int (*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i] != 0)
	{
		if (f(tab[i]) != 0)
			return (1);
		i++;
	}
	return (0);
}

/*#include <stdlib.h>
#include <stdio.h>
int contains_letter(char *str) {
    int i;
    
    i = 0;
    while (str[i])
    {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
            return (1);
        i++;
    }
    return 0;
}

int main(void) {
    int res;
    char **tab;

    tab = malloc(sizeof(char *) * 4);
    tab[0] = "103y4";
    tab[1] = "./?@";
    tab[2] = "666";
    tab[3] = NULL;

    res = ft_any(tab, contains_letter);
    printf("%d", res);

    free(tab);
    return 0;
}*/
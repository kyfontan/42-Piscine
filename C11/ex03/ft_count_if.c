/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 11:14:15 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/28 14:54:42 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int lenght, int (*f)(char *))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < lenght)
	{
		if (f(tab[i]))
			count++;
		i++;
	}
	return (count);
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
    tab[0] = "hello";
    tab[1] = "./";
    tab[2] = "34";
    tab[3] = NULL;

    res = ft_count_if(tab, 3, contains_letter);
    printf("%d", res);

    free(tab);
    return 0;
}*/

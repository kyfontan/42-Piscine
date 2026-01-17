/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 17:44:55 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/13 10:15:42 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	len;
	int				i;

	i = 0;
	len = 0;
	while (src[len])
		len++;
	while (i < (int)size - 1 && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	while (i < (int)size)
	{
		dest[i] = '\0';
		i++;
	}
	return (len);
}

/*#include <stdio.h>
int    main(void)
{
	char test[] = "Hello";
	char test2[3];

	int result = ft_strlcpy(test2, test, 5);
    printf("ft_result %s -> %d\n",test2, result);
    return (0);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 08:01:50 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/15 12:25:32 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	int				dest_len;
	unsigned int	i;

	dest_len = 0;
	i = 0;
	while (dest[dest_len])
		dest_len++;
	while (i < nb && src[i])
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	dest[dest_len + i] = '\0';
	return (dest);
}

/*#include <stdio.h>
int main(void)
{
	char dest[50] = "Bonsoir";
	char src[] = " tout le monde";

	printf("Before : %s\n", dest);
	ft_strncat(dest, src, 3);
	printf("After : %s\n", dest);
}*/

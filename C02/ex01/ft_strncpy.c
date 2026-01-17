/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 16:07:34 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/13 10:39:03 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

/*#include <stdio.h>
int	main()
{
	char	src[] = "Salutation";
	char	dest[3];
	int	size = 5;

	printf("Src : %s\n", "Salutation");
	printf("Dest : %s\n", ft_strncpy(dest, "Salutation", 5));
	return (0);
}*/
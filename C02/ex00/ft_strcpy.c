/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:19:10 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/11 21:32:28 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	sz;

	sz = -1;
	while (src[++sz])
		dest[sz] = src[sz];
	dest[sz] = '\0';
	return (dest);
}

/*#include <stdio.h>
int	main()
{
	char	src[] = "Bonsoir";
	char	dest[] = "";
	
	printf("%s", ft_strcpy(dest, src));
}*/

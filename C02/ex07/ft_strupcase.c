/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 14:59:32 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 15:40:28 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strupcase(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (str[count] >= 'a' && str[count] <= 'z')
			str[count] -= 32;
	}
	return (str);
}

/*#include <stdio.h>
int	main(void)
{
	char	str[] = "Bonsoir";
	puts(str);

	char	*new_str = ft_strupcase(str);
	puts(new_str);
	return (0);
}*/

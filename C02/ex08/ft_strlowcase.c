/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 15:53:04 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/11 21:31:28 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (str[count] >= 'A' && str[count] <= 'Z')
			str[count] += 32;
	}
	return (str);
}

/*#include <stdio.h>
int	main(void)
{
	char	str[] = "bONSOIR";
	puts(str);

	char	*new_str = ft_strlowcase(str);
	puts(new_str);
	return (0);
}*/
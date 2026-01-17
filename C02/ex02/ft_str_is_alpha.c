/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 18:41:38 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/11 21:33:04 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (!((str[count] >= 65 && str[count] <= 90)
				|| (str[count] >= 97 && str[count] <= 122)))
			return (0);
	}
	return (1);
}

/*#include <stdio.h>
int	main(void)
{
	printf("%d", ft_str_is_alpha("ddfdfzazdfddf"));
	return (0);
}*/
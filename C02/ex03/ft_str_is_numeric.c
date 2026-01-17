/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 19:36:53 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/09 19:43:09 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (!((str[count] >= '0' && str[count] <= '9')))
			return (0);
	}
	return (1);
}

/*#include <stdio.h>
int	main()
{
	printf("%d", ft_str_is_numeric("121212"));
	return (0);
}*/
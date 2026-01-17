/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 14:05:24 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 14:58:51 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (!(str[count] >= 65 && str[count] <= 90))
			return (0);
	}
	return (1);
}

/*#include <stdio.h>
int	main(void)
{
	printf("%d", ft_str_is_uppercase("DPJDDOWKOOWK"));
	return (0);
}*/

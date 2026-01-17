/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 14:52:01 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/12 11:23:40 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (!(str[count] >= 32 && str[count] <= 126))
			return (0);
	}
	return (1);
}

/*#include <stdio.h>
int	main(void)
{
	printf("%d", ft_str_is_printable("D34^#&*(@.>,<?/+=-_*-+"));
	return (0);
}*/

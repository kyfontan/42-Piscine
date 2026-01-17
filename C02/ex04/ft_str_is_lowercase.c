/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 13:58:03 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 14:04:52 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (!(str[count] >= 'a' && str[count] <= 'z'))
			return (0);
	}
	return (1);
}

/*#include <stdio.h>
int	main(void)
{
	printf("%d", ft_str_is_lowercase("jfDdjfjhfdj"));
	return (0);
}*/

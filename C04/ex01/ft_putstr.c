/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 20:40:20 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/10 20:45:58 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
		write(1, &str[count], 1);
}

/*int	main()
{
	ft_putstr("Bonsoir");
	return (0);
}*/

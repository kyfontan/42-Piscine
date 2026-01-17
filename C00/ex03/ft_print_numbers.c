/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 08:24:32 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/08 08:44:57 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	int	count;

	count = 47;
	while (count++ != 57)
	{
		write(1, &count, 1);
	}
}

/*int	main(int argc, char *argv[])
{
	(void)argc;
	ft_print_numbers();
	return (0);
}*/

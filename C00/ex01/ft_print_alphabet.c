/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 08:13:08 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/08 08:22:37 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	int	count;

	count = 96;
	while (count++ != 122)
	{
		write(1, &count, 1);
	}
}

/*int	main(int argc, char *argv[])
{
	(void)argc;
	ft_print_alphabet();
	return (0);
}*/

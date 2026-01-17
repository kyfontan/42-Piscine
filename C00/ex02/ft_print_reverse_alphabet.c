/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 15:45:21 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/09 15:45:26 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	int	count;

	count = 123;
	while (count-- != 97)
	{
		write(1, &count, 1);
	}
}

/*int	main(int argc, char *argv[])
{
	(void)argc;
	ft_print_reverse_alphabet();
	return (0);
}*/

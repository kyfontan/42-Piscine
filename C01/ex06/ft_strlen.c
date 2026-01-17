/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 07:47:23 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/09 07:59:06 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_strlen(char *str)
{
	int	count;

	count = 0;
	while (str[count])
		count++;
	return (count);
}

/*#include <stdio.h>
int	main()
{
	int	result;

	result = ft_strlen("Bonsoir");
	printf("Word's lenght is %d", result);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   spelled_nbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldescomb <ldescomb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 21:12:48 by ldescomb          #+#    #+#             */
/*   Updated: 2025/07/27 23:16:19 by ldescomb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"
#include <stdio.h>

void	spelled_nbr(char *nbr, char *buffer)
{
	char	*sub_str;
	char	*row;
	char	*format;

	sub_str = ft_strstr(buffer, nbr);
	row = ft_strdup(sub_str, '\n');
	format = format_row(row);
	if (format[0] == '\0')
	{
		write(1, "\033[2K", 4);
		ft_putstr_error("Dict Error");
	}
	free(row);
	ft_putstr(format);
	free(format);
}

char	*format_row(char *str)
{
	int		i;
	char	*format;

	i = 0;
	while ((str[i] >= '0' && str[i] <= '9') || str[i] == ' ' || str[i] == ':')
		i++;
	format = ft_strdup(&str[i], '\0');
	return (format);
}

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	if (!to_find[0])
		return (str);
	i = 0;
	while (str[i])
	{
		j = 0;
		while (to_find[j] && str[i + j] && str[i + j] == to_find[j])
		{
			j++;
		}
		if (!to_find[j] && (str[i + j] == ' ' || str[i + j] == ':'))
		{
			return (&str[i]);
		}
		i++;
	}
	return (0);
}

char	*ft_strdup(char *str, char end)
{
	char	*copy;
	int		len;
	int		i;

	len = ft_strelen(str, end);
	copy = malloc(len * sizeof(char));
	i = 0;
	while (i < len)
	{
		copy[i] = str[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

// a[][] = {"0", "zero", "1", "un"}
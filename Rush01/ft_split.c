/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enchueco <enchueco@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 12:33:22 by alsimoni          #+#    #+#             */
/*   Updated: 2025/07/20 23:09:14 by enchueco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"

int	is_charset(char c, char charset)
{
	if (charset == c)
		return (1);
	return (0);
}

int	word_count(char *str, char charset)
{
	int	i;
	int	word;

	i = 0;
	word = 0;
	while (str[i])
	{
		while (str[i] && is_charset(str[i], charset))
			i++;
		if (str[i])
			word++;
		while (str[i] && !is_charset(str[i], charset))
			i++;
	}
	return (word);
}

char	*create_tab(char *str, char charset)
{
	char	*arr;
	int		i;
	int		j;

	i = 0;
	j = 0;
	arr = malloc(sizeof(char) * (word_count(str, charset) + 1));
	if (!arr)
		return (NULL);
	while (str[i])
	{
		while (str[i] && is_charset(str[i], charset))
			i++;
		arr[j] = str[i];
		if (arr[j] < '1' || arr[j] > '4')
			return (0);
		i++;
		if (str[i] != ' ' && str[i] != '\0')
			return (0);
		j++;
	}
	arr[j] = '\0';
	return (arr);
}

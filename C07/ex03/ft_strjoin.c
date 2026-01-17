/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 21:12:00 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/22 07:14:12 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = ft_strlen(dest);
	j = 0;
	while (src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

int	ft_arrlen(int size, char **arr, int *sep_cnt)
{
	int	i;
	int	arr_totlen;

	i = 0;
	arr_totlen = 0;
	while (i < size)
	{
		arr_totlen += ft_strlen(arr[i]);
		*sep_cnt += 1;
		i++;
	}
	return (arr_totlen);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*dest;
	int		i;
	int		arr_totlen;
	int		sep_count;

	i = 0;
	sep_count = 0;
	if (size < 1)
		return (0);
	arr_totlen = ft_arrlen(size, strs, &sep_count);
	dest = malloc(sizeof(char) * (arr_totlen + (sep_count - 1)));
	if (!dest)
		return (NULL);
	while (i < size)
	{
		ft_strcat(dest, strs[i]);
		ft_strcat(dest, sep);
		i++;
	}
	dest[ft_strlen(dest) - ft_strlen(sep)] = '\0';
	return (dest);
}

/*#include <stdio.h>
#include <string.h>
int	main(void)
{
	char **ss;

	ss = malloc(sizeof(char *) * 4);
	ss[0] = strdup("hey");
	ss[1] = strdup("friend");
	ss[2] = strdup("123124124qqwqwe");
	ss[3] = NULL;
	char *s = ft_strjoin(3, ss, ": :: :");
	printf("Test 5 : %s\n", s);
	free(s);
	
	int	i;

	i = 0;
	while (i <= 3)
	{
		free(ss[i]);
		i++;
	}
	free(ss);

	return (0);
}*/

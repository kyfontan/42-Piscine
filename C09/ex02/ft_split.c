/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 15:38:41 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/25 10:00:15 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

char	*ft_strcpy(char *dest, char *src, int start, int end)
{
	int	i;

	i = 0;
	while (i <= end - start)
	{
		dest[i] = src[i + start];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int	ft_is_charset(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_count_word(char *str, char *charset)
{
	int	i;
	int	word;

	i = 0;
	word = 0;
	while (str[i])
	{
		while (ft_is_charset(str[i], charset) && str[i])
			i++;
		if (str[i])
			word++;
		while (!ft_is_charset(str[i], charset) && str[i])
			i++;
	}
	return (word);
}

char	**ft_split(char *str, char *charset)
{
	char	**arr;
	int		i;
	int		j;
	int		k;

	i = 0;
	k = 0;
	arr = malloc(sizeof(char *) * (ft_count_word(str, charset) + 1));
	if (!arr)
		return (0);
	while (str[i])
	{
		while (ft_is_charset(str[i], charset) && str[i])
			i++;
		j = i;
		if (!ft_is_charset(str[i], charset) && str[i])
		{
			while (!ft_is_charset(str[i], charset) && str[i])
				i++;
			arr[k] = malloc(sizeof(char) * (i - j) + 1);
			ft_strcpy(arr[k++], str, j, i - 1);
		}
	}
	arr[k] = 0;
	return (arr);
}

/*#include <stdio.h>


void    ft_free_2d_arr(char **arr)
{
    int    i;

    i = 0;
    while (arr[i] != NULL)
    {
        free(arr[i]);
        i++;
    }
    free(arr);
}

void    ft_put_2d_arr(char **arr)
{
    int    i;

    i = 0;
	while (arr[i] != NULL)
	{
		printf("array [%d] : %s\n", i, arr[i]);
		i++;
	}
	printf("array [%d] : %s\n\n", i, arr[i]);
	i = 0;
}

int    main()
{
    // Init 1
    char str1[] = "Bonsoir tout le monde";
    char sep1[] = " ";
    char **arr1;

    // Init 2
    char str2[] = "__Bonsoir__ tout__ le__ monde__";
    char sep2[] = "__";
    char **arr2;

    // Init 3
    char str3[] = "Bonsoir tout le monde !";
    char sep3[] = "";
    char **arr3;

    // Init 4
    char str4[] = "AA";
    char sep4[] = "";
    char **arr4;

    // Init 5
    char str5[] = "";
    char sep5[] = " ";
    char **arr5;


    // Test 1
    arr1 = ft_split(str1, sep1);
    printf("Test 1 (Split normal, avec separation des mots) : \n");
    ft_put_2d_arr(arr1);
    ft_free_2d_arr(arr1);

    // Test 2
    arr2 = ft_split(str2, sep2);
    printf("Test 2 (Split normal avec un ' ' devant tout le nonde) : \n");
    ft_put_2d_arr(arr2);
    ft_free_2d_arr(arr2);

    // Test 3
    arr3 = ft_split(str3, sep3);
    printf("Test 3 (La chaine est copiee dans un sub array) : \n");
    ft_put_2d_arr(arr3);
    ft_free_2d_arr(arr3);

    // Test 4
    arr4 = ft_split(str4, sep4);
    printf("Test 4 (AA only on n0 cell) : \n");
    ft_put_2d_arr(arr4);
    ft_free_2d_arr(arr4);

    // Test 5
    arr5 = ft_split(str5, sep5);
    printf("Test 5 (null) : \n");
    ft_put_2d_arr(arr5);
    ft_free_2d_arr(arr5);

    return (0);
}*/

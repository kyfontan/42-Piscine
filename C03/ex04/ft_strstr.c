/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 08:06:52 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/15 17:03:38 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	k;
	int	is_good;

	i = 0;
	is_good = 1;
	if (to_find[0] == '\0')
		return (str);
	while (str[i])
	{
		if (str[i] == to_find[0])
		{
			k = -1;
			while (to_find[++k])
			{
				if (str[i + k] != to_find[k])
					is_good = 0;
			}
			if (is_good == 1)
				return (&str[i]);
			is_good = 1;
		}
		i++;
	}
	return (0);
}

/*#include <string.h>
#include <stdio.h>
int	main(void)
{
    char str1[] = "hello";
    char to_find1[] = "lo";
    char to_find2[] = "Hello";
    char to_find3[] = "foo";
    char to_find4[] = "";
    char str2[] = "";
    char str3[] = "short";
    char to_find6[] = "longer";

    // Test: Sous-chaîne au début
    printf("Test 1: %s\n", ft_strstr(str1, to_find2));
    printf("Test 1: %s\n", strstr(str1, to_find2));
    printf("---------\n");

    // Test: Sous-chaîne à la fin
    printf("Test 2: %s\n", ft_strstr(str1, to_find1));
    printf("Test 2: %s\n", strstr(str1, to_find1));
    printf("---------\n");

    // Test: Sous-chaîne non présente
    printf("Test 3: %s\n", ft_strstr(str1, to_find3)); 
    printf("Test 3: %s\n", strstr(str1, to_find3)); 
    printf("---------\n");
    // Test: Sous-chaîne vide
    printf("Test 4: %s\n", ft_strstr(str1, to_find4)); 
    printf("Test 4: %s\n", strstr(str1, to_find4)); 
    printf("---------\n");

    // Test: Chaîne principale vide
    printf("Test 5: %s\n", ft_strstr(str2, to_find2)); 
    printf("Test 5: %s\n", strstr(str2, to_find2)); 
    printf("---------\n");

    // Test: Sous-chaîne plus longue que la chaîne principale
    printf("Test 6: %s\n", ft_strstr(str3, to_find6)); 
    printf("Test 6: %s\n", strstr(str3, to_find6)); 
    printf("---------\n");

    // Test: Sous-chaîne au début avec un caractère différent
    char str4[] = "abc";
    char to_find7[] = "a";
    char to_find8[] = "ab";
    printf("Test 7: %s\n", ft_strstr(str4, to_find7)); 
    printf("Test 7: %s\n", strstr(str4, to_find7)); 
    printf("---------\n");
    printf("Test 8: %s\n", ft_strstr(str4, to_find8)); 
    printf("Test 8: %s\n", strstr(str4, to_find8)); 
    printf("---------\n");
    //sous chaine inexitant a la fin
    char	str[] = "Salut tout c'est Davide lafarge pokemon";
    char	find9[] = "pokemon mouiller";
    printf("test : 9 %s\n", ft_strstr(str, find9));
    printf("test : 9 %s\n", strstr(str, find9));
    printf("---------\n");
    char str10[] = "hello";
    char find10[] = "hellooooooooooo";
    printf("test : 10 %s\n", ft_strstr(str10, find10));
    printf("test : 10 %s\n", strstr(str10, find10));
	return(0);
}*/

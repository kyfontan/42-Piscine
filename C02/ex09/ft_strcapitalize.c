/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 16:00:07 by kyfontan          #+#    #+#             */
/*   Updated: 2025/07/13 09:36:07 by kyfontan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	count;

	count = -1;
	while (str[++count])
	{
		if (str[count] >= 'A' && str[count] <= 'Z')
			str[count] += 32;
	}
	return (str);
}

int	str_is_alphanum(char c)
{
	if ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
		return (1);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	count;

	ft_strlowcase(str);
	count = 0;
	while (str[count])
	{
		if (str_is_alphanum(str[count]))
		{
			if (str[count] >= 'a' && str[count] <= 'z')
			{
				str[count] -= 32;
				count++;
			}
			while (str_is_alphanum(str[count]) && str[count])
				count++;
		}
		count++;
	}
	return (str);
}

/*#include <stdio.h>
int	main(void)
{
	char	str[] = "hi, how are you? 42words forty-two; fifty+and+one";
	puts(str);

	char	*new_str = ft_strcapitalize(str);
	puts(new_str);
}*/

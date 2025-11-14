/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:00:34 by mabravo-          #+#    #+#             */
/*   Updated: 2025/10/14 15:05:08 by mabravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strcapitalize(char *str)
{
	int	i;

	if (str[0] >= 97 && str[0] <= 122)
		str[0] -= 32;
	i = 1;
	while (str[i])
	{
		if ((str[i] >= 'A' && str[i] <= 'Z')
			&& ((str[i - 1] >= 'a' && str[i - 1] <= 'z')
				|| (str[i - 1] >= 48 && str[i - 1] <= 57)))
			str[i] += 32;
		if ((str[i] >= 'a' && str[i] <= 'z')
			&& ((str[i - 1] >= 32 && str[i - 1] <= 47)
				|| (str[i - 1] >= 58 && str[i - 1] <= 64)
				|| (str[i - 1] >= 91 && str[i - 1] <= 96)))
			str[i] -= 32;
		i++;
	}
	return (str);
}

/*int	main(void)
{
	//char 	str2[] = "d";
	char	str[] = " salut, coMMent tu vas ? 42mots cinquante]et+un";
	printf("%s",ft_strcapitalize(str));
	return (0);
}*/

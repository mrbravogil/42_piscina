/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 15:24:22 by mabravo-          #+#    #+#             */
/*   Updated: 2025/10/22 15:24:24 by mabravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_atoi(char *str)
{
	int	i;
	int	r;
	int	s;

	i = 0;
	r = 1;
	s = 0;
	while ((str[i] == 32) || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			r = r * -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		s = (s * 10) + (str[i] - '0');
		i++;
	}
	return (s * r);
}

/*int	main(void)
{
	int	n = ft_atoi(" ---+-+1234ab567");
	printf("%d\n", n);
	return(0);
}*/

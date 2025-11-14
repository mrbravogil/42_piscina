/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 17:11:25 by mabravo-          #+#    #+#             */
/*   Updated: 2025/10/23 17:11:27 by mabravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_intercambio(char *a, char *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_putchar(char *c)
{
	int	i;

	i = 0;
	while (c[i])
	{
		write (1, &c[i], 1);
		i++;
	}
}

int	main(int c, char **v)
{
	int	j;
	int	i;
	int	x;

	j = 0;
	i = 1;
	x = c - 1;
	if (c > 1)
	{
		while (i < x)
		{
			j = 0;
			while (j < c)
			{
				if (v[i] < v[j])
				{
					ft_intercambio(v[i], v[j]);
				}
				j++;
			}
			i++;
		}
		i = 0;
		x = 1;
		while (x < c)
		{
			i = 0;
			ft_putchar(v[x][i]);
			write (1, "\n", 1);
			x++;
		}
	}
	return (0);
}

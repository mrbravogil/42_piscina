/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:24:43 by mabravo-          #+#    #+#             */
/*   Updated: 2025/10/28 15:24:45 by mabravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	potencia;
	int	i;

	potencia = nb;
	i = 1;
	if (power < 0)
		return (0);
	else if (power == 0)
		return (1);
	else
	{
		while (i < power)
		{
			potencia *= nb;
			i++;
		}
	}
	return (potencia);
}

/*int main()
{
    int i = ft_iterative_power(5, 4);
    printf("%d\n", i);
    return (0);
}*/

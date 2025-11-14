/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 12:53:53 by mabravo-          #+#    #+#             */
/*   Updated: 2025/10/13 15:43:31 by mabravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_intercambio(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	j;
	int	i;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (tab[i] < tab[j])
			{
				ft_intercambio(&tab[i], &tab[j]);
			}
			j++;
		}
		i++;
	}
}

/*int	main()
{
	int	num[] = {2, 10, 20, 5, 3};
	int	size = 5;
	
	int	i = 0;
	printf("Array original:");
	while (i < size)
	{
		printf(" %d", num[i]);
		i++;
	}
	
	printf("\n");

	ft_sort_int_tab(num, size);
	
	i = 0;
	printf("Array ordenado (ASC):");
	while (i < size)
	{
		printf(" %d", num[i]);
		i++;
	}

	return (0);
}*/

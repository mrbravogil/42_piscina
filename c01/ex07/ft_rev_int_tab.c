/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 15:28:27 by mabravo-          #+#    #+#             */
/*   Updated: 2025/10/13 12:35:34 by mabravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_len(int *num)
{
	int	i;

	i = 0;
	while (num[i])
		i++;
	return (i);
}

void	ft_rev_int_tab(int *tab, int size)
{
	int	temp;
	int	start;
	int	end;

	end = size - 1;
	start = 0;
	while (start < end)
	{
		temp = tab[start];
		tab[start] = tab[end];
		tab[end] = temp;
		start++;
		end--;
	}
}

/*int	main(void)
{
	int	num[] = {1, 2, 3, 4, 5};
	int	n = ft_len(num);
	int	i = 0;

	printf("Array original:");
	while(num[i])
	{
		printf(" %d", num[i]);
		i++;
	}
	
	printf("\n");
	ft_rev_int_tab(num, n);

	i = 0;
	printf("Array invertido:");
	while(num[i])
	{	
		printf(" %d", num[i]);
		i++;
	}
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 12:53:36 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/16 16:59:08 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temp;
		i++;
	}
}
/*
int	main(void)
{
	int	array[] = {1, 2, 3, 4, 5};
	int	size = 5;
	int	i;

	i = 0;
	ft_rev_int_tab(array, size);
	while (i < size)
	{
		printf("%d", array[i]);
		i++;
	}
	printf("\n");
	return 0;
}
*/

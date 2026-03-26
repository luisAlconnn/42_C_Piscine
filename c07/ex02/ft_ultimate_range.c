/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 18:43:11 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/23 12:50:54 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	len;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	len = max - min;
	*range = (int *)malloc(len * sizeof(int));
	if (!(*range))
		return (-1);
	i = 0;
	while (i < len)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (len);
}
/*
int	main(void)
{
	int	*arr;
	int	max;
	int	min;
	int	size;
	int	i;

	max = 7;
	min = 3;
	size = ft_ultimate_range(&arr, min, max);
	if (size == -1)
	{
	printf("Error de malloc\n");
	return (1);
	}
	i = 0;
	while (i < size)
	{
	printf("%d ", arr[i]);
	i++;
	}
	free(arr);
	return (0);
}
*/

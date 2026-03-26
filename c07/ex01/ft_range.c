/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 17:59:29 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/18 18:34:12 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	len;
	int	i;

	if (min >= max)
		return (0);
	len = max - min;
	arr = (int *)malloc(len * sizeof(int));
	if (!arr)
		return (0);
	i = 0;
	while (i < len)
	{
		arr[i] = min + i;
		i++;
	}
	return (arr);
}
/*
int	main(void)
{
	int	*arr;
	int	max;
	int	min;
	int	i;

	max = 7;
	min = 3;
	i = 0;
	arr = ft_range(min, max);
	while ( i < (max - min))
	{
		printf("%d", arr[i]);
		i++;
	}
	return (0);
}
*/

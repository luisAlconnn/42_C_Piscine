/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 10:28:23 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/13 10:43:09 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	resultado;

	resultado = 1;
	if (power < 0)
		return (0);
	while (power > 0)
	{
		resultado = resultado * nb;
		power--;
	}
	return (resultado);
}
/*
int	main(void)
{
	printf("%d\n", ft_iterative_power(3,4));
	return 0;
}
*/

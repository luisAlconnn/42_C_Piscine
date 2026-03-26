/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 09:58:50 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/13 10:27:32 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	resultado;

	resultado = 1;
	if (nb < 0)
		return (0);
	while (nb > 0)
	{
		resultado = resultado * nb;
		nb--;
	}
	return (resultado);
}
/*
int	main(void)
{
	printf("%d\n", ft_iterative_factorial(5));
	return 0;
}
*/

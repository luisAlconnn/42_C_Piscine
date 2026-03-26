/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 10:21:25 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/16 10:49:28 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void)
{
	int		a;
	int		b;
	char	c;

	a = 0;
	while (a <= 98)
	{
		b = a + 1;
		while (b <= 99)
		{
			c = (a / 10) + '0';
			write (1, &c, 1);
			c = (a % 10) + '0';
			write (1, &c, 1);
			write (1, " ", 1);
			c = (b / 10) + '0';
			write (1, &c, 1);
			c = (b % 10) + '0';
			write (1, &c, 1);
			if (!(a == 98 && b == 99))
				write (1, ", ", 1);
			b++;
		}
		a++;
	}
}
/*
int	main(void)
{
	ft_print_comb2();
	return 0;
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 11:16:51 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/16 12:07:24 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb(int *tab, int n)
{
	int	i;
	int	c;

	i = 0;
	while (i < n)
	{
		c = tab[i] + '0';
		write (1, &c, 1);
		i++;
	}
	if (tab[0] != 10 - n)
		write (1, ", ", 2);
}

void	ft_tabla(int *tab, int n, int pos, int start)
{
	int	i;

	if (pos == n)
	{
		ft_print_comb(tab, n);
		return ;
	}
	i = start;
	while (i <= 9)
	{
		tab[pos] = i;
		ft_tabla(tab, n, pos + 1, i + 1);
		i++;
	}
}

void	ft_print_combn(int n)
{
	int	tab[9];

	if (n > 0 && n < 10)
		ft_tabla(tab, n, 0, 0);
}
/*
int	main(void)
{
	ft_print_combn(2);
	return (0);
}
*/

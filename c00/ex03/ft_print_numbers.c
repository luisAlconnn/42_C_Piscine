/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 11:58:34 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/05 19:06:36 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	char	letra;

	letra = '0';
	while (letra <= '9')
	{
		write(1, &letra, 1);
		letra++;
	}
}
/*
int main(void)
{
    ft_print_numbers();
    return (0);
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:49:07 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/06 09:42:31 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*
int main() {
int x;
int y; 
x = 5;
y = 9;

printf("%d %d\n",x,y);
ft_swap(&x,&y);
printf("%d %d\n",x,y);
}
*/

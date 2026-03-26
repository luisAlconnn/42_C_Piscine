/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   trfm.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:55:00 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/22 15:55:11 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	dict2_search_dict(char *num_str);
void	mgt_put_str(char *str);

void	trfm_handle_hundreds(int *n)
{
	char	c[2];

	if (*n >= 100)
	{
		c[0] = (*n / 100) + '0';
		c[1] = '\0';
		dict2_search_dict(c);
		mgt_put_str(" ");
		dict2_search_dict("100");
		*n %= 100;
		if (*n > 0)
			mgt_put_str(" ");
	}
}

void	trfm_handle_tens(int n)
{
	char	tmp[3];

	if (n >= 10 && n <= 19)
	{
		tmp[0] = (n / 10) + '0';
		tmp[1] = (n % 10) + '0';
		tmp[2] = '\0';
		dict2_search_dict(tmp);
		return ;
	}
	if (n >= 20)
	{
		tmp[0] = (n / 10) + '0';
		tmp[1] = '0';
		tmp[2] = '\0';
		dict2_search_dict(tmp);
		if (n % 10 != '\0')
			mgt_put_str("-");
	}
	if (n % 10)
	{
		tmp[0] = (n % 10) + '0';
		tmp[1] = '\0';
		dict2_search_dict(tmp);
	}
}

void	trfm_transform(int n)
{
	if (n == 0)
		return ;
	trfm_handle_hundreds(&n);
	if (n > 0)
		trfm_handle_tens(n);
}

int	trfm_divide_number(long num, int *groups)
{
	int	i;

	i = 0;
	if (num == 0)
	{
		groups[i++] = 0;
		return (i);
	}
	while (num > 0)
	{
		groups[i] = num % 1000;
		num = num / 1000;
		i++;
	}
	return (i);
}

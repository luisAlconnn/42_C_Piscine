/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mgt.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:53:59 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/22 15:54:10 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

void	dict2_search_dict(char *num_str);
void	trfm_transform(int n);

void	mgt_put_str(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		write(1, &str[i++], 1);
}

void	mgt_print_magnitude(int index)
{
	char	*key;
	int		i;
	int		zeros;

	if (index <= 0)
		return ;
	zeros = index * 3;
	key = (char *)malloc(sizeof(char) * (zeros + 2));
	if (!key)
		return ;
	key[0] = '1';
	i = 1;
	while (i <= zeros)
	{
		key[i] = '0';
		i++;
	}
	key[i] = '\0';
	dict2_search_dict(key);
	free(key);
}

void	mgt_transform(int i, int *groups)
{
	while (--i >= 0)
	{
		if (groups[i] > 0)
		{
			trfm_transform(groups[i]);
			if (i > 0)
			{
				write(1, " ", 1);
				mgt_print_magnitude(i);
			}
			if (i > 0 && groups[i - 1] > 0)
				write(1, " ", 1);
		}
	}
}

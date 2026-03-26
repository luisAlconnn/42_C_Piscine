/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:53:05 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/22 15:54:54 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

void	trfm_transform(int n);
void	mgt_print_magnitude(int index);
int		trfm_divide_number(long num, int *groups);
void	mgt_put_str(char *str);
void	dict2_set_dictionary(char *path);
void	dict2_search_dict(char *num_str);
void	mgt_transform(int i, int *groups);

long	m_ft_atoll(char *str)
{
	long	res;

	res = 0;
	while (*str >= '0' && *str <= '9')
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res);
}

int	m_is_valid(char *str)
{
	int	i;

	i = 0;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

void	m_process_number(long number)
{
	int	*groups;
	int	i;

	groups = (int *)malloc(sizeof(int) * 30);
	if (!groups)
		return ;
	if (number == 0)
	{
		dict2_search_dict("0");
		write(1, "\n", 1);
		free(groups);
		return ;
	}
	i = trfm_divide_number(number, groups);
	mgt_transform(i, groups);
	write(1, "\n", 1);
	free(groups);
}

int	main(int argc, char **argv)
{
	int		fd_check;
	char	*num_str;

	if (argc == 2)
		num_str = argv[1];
	else if (argc == 3)
	{
		dict2_set_dictionary(argv[1]);
		num_str = argv[2];
		fd_check = open(argv[1], O_RDONLY);
		if (fd_check < 0)
		{
			write(1, "Dict Error\n", 11);
			return (1);
		}
	}
	if (argc < 2 || argc > 3 || !m_is_valid(num_str))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	close(fd_check);
	m_process_number(m_ft_atoll(num_str));
	return (0);
}

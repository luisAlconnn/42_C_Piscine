/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:52:44 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/22 15:54:26 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int	dict1_is_key(char *line, char *search)
{
	int	i;

	i = 0;
	while (search[i])
	{
		if (line[i] != search[i])
			return (0);
		i++;
	}
	while (line[i] == ' ')
		i++;
	return (line[i] == ':');
}

void	dict1_print_value(char *line)
{
	int	i;

	i = 0;
	while (line[i] && line[i] != ':')
		i++;
	if (line[i] == ':')
		i++;
	while (line[i] == ' ')
		i++;
	while (line[i] >= 'a' && line[i] <= 'z')
		write(1, &line[i++], 1);
}

int	dict1_handle_match(char *line, char *num_str, int fd)
{
	if (dict1_is_key(line, num_str))
	{
		dict1_print_value(line);
		close(fd);
		free(line);
		return (1);
	}
	return (0);
}

int	dict1_read_loop(int fd, char *num_str, char *line)
{
	int		pos;
	char	buf;

	pos = 0;
	while (read(fd, &buf, 1) > 0)
	{
		if (buf != '\n' && pos < 255)
			line[pos++] = buf;
		else
		{
			line[pos] = '\0';
			if (dict1_handle_match(line, num_str, fd))
				return (1);
			pos = 0;
		}
	}
	return (0);
}

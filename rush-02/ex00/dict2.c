/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:52:55 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/22 15:54:38 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int			dict1_read_loop(int fd, char *num_str, char *line);

static char	*dict2_get_dict(char *path)
{
	static char	*dict = "numbers.dict";

	if (path)
		dict = path;
	return (dict);
}

void	dict2_set_dictionary(char *path)
{
	dict2_get_dict(path);
}

void	dict2_search_dict(char *num_str)
{
	int		fd;
	char	*line;

	line = (char *)malloc(sizeof(char) * 256);
	if (!line)
		return ;
	fd = open(dict2_get_dict(0), O_RDONLY);
	if (fd < 0)
	{
		free(line);
		return ;
	}
	if (!dict1_read_loop(fd, num_str, line))
	{
		free(line);
		close(fd);
	}
}

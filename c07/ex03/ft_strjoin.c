/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 09:47:23 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/23 12:27:06 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h> 

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_total_strlen(int size, char **strs, char *sep)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (i < size)
	{
		len += ft_strlen(strs[i]);
		i++;
	}
	len = len + (size - 1) * ft_strlen(sep);
	return (len);
}

void	ft_copy(char *dest, char *src, int *j)
{
	while (*src)
	{
		dest[*j] = *src;
		(*j)++;
		src++;
	}
}

char	*ft_vacio(void)
{
	char	*cadena;

	cadena = (char *)malloc(sizeof(char) * 1);
	if (!cadena)
		return (NULL);
	cadena[0] = '\0';
	return (cadena);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*cadena;
	int		i;
	int		j;

	if (size == 0)
		return (ft_vacio());
	cadena = (char *)malloc(ft_total_strlen(size, strs, sep) + 1);
	if (!cadena)
		return (NULL);
	i = 0;
	j = 0;
	while (i < size)
	{
		ft_copy(cadena, strs[i], &j);
		if (i < size - 1)
			ft_copy(cadena, sep, &j);
		i++;
	}
	cadena[j] = '\0';
	return (cadena);
}

/*
int	main(void)
{
	char *strs[] = {"Hola", "que", "tal"};
	char *cadena;

	cadena = ft_strjoin(3, strs, " ");
	printf("%s\n", cadena);
	return (0);
}
*/

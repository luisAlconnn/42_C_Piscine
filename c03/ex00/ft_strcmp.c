/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 17:11:06 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/10 09:48:28 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s1[i] == s2[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
/*
int	main(void)
{
	char	s1[] = "Hola";
	char	s2[] = "hola";
	char	s3[] = "holb";
	printf("%d\n",ft_strcmp(s1, s2));
	printf("%d\n",ft_strcmp(s1, s1));
	printf("%d\n",ft_strcmp(s2, s3));
	return 0;
}
*/

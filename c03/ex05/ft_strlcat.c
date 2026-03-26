/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:33:19 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/16 18:46:38 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

unsigned int ft_strlen(char *str)
{
	unsigned int	i = 0;
	while(str[i])
		i++;
	return(i);
}

unsigned int ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	d_len;
	unsigned int	s_len;
	unsigned int	i;

	d_len = ft_strlen(dest);
	s_len = ft_strlen(src);

	if (size <= d_len)
		return (size + s_len);
	i = 0;
	while (src[i] && (d_len + 1) < (size - 1))
	{
		dest[d_len + i] = src[i];
		i++;
	}
	dest[d_len + i] = '\0';
	return (d_len + s_len);

}

int	main(void)
{
	char dest[20] = "Buenos ";
	char src[] = "dias";
	ft_strlcat(dest, src, 20);
	printf("%s\n",src);
	return 0;
}

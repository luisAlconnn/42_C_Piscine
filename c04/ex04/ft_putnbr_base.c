/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalcon-d <lalcon-d@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 16:59:13 by lalcon-d          #+#    #+#             */
/*   Updated: 2026/03/12 10:13:13 by lalcon-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_tamanobase(char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		i++;
	}
	return (i);
}

int	ft_comprobarsigno(char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == '+' || base[i] == '-')
		{
			return (0);
		}
		i++;
	}
	return (1);
}

int	ft_comprobarbase(char *base)
{
	int	i;
	int	j;

	if (ft_tamanobase(base) < 2)
	{
		return (0);
	}
	if (!ft_comprobarsigno(base))
		return (0);
	i = 0;
	j = 0;
	while (base[i] != '\0')
	{
		j = i + 1;
		while (base[j] != '\0')
		{
			if (base[i] == base[j])
			{
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long	n;
	long	len;

	if (!ft_comprobarbase(base))
		return ;
	len = ft_tamanobase(base);
	n = nbr;
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n >= len)
		ft_putnbr_base(n / len, base);
	write(1, &base[n % len], 1);
}
/*
int	main(void)
{
	ft_putnbr_base(42, "0123456789");
	write(1,"\n",1);
	ft_putnbr_base(42, "01");
        write(1,"\n",1);
	ft_putnbr_base(42, "0123456789ABCDEF");
        write(1,"\n",1);
	ft_putnbr_base(42, "poniguay");
        write(1,"\n",1);
}
*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-biya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 16:51:42 by ael-biya          #+#    #+#             */
/*   Updated: 2026/08/27 17:18:53 by ael-biya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if ((base[i] == '+') || (base[i] == '-'))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i < 2)
		return (0);
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		base_len;
	long	m;

	m = nbr;
	base_len = 0;
	if (!check_base(base))
		return ;
	while (base[base_len])
		base_len++;
	if (m < 0)
	{
		ft_putchar('-');
		m = -m;
	}
	if (m >= base_len)
		ft_putnbr_base(m / base_len, base);
	ft_putchar(base[m % base_len]);
}

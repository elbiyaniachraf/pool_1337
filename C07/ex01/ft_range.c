/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-biya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 14:06:47 by ael-biya          #+#    #+#             */
/*   Updated: 2026/09/03 14:14:38 by ael-biya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*p;
	int	i;

	if (min >= max)
		return (NULL);
	p = (int *)malloc(sizeof(int) * (max - min));
	if (!p)
		return (NULL);
	i = 0;
	while (min < max)
		p[i++] = min++;
	return (p);
}

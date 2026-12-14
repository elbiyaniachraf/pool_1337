/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-biya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/15 17:53:06 by ael-biya          #+#    #+#             */
/*   Updated: 2026/08/15 17:53:10 by ael-biya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *big, int *smoll)
{
	int	tamp;

	tamp = *big;
	*big = *smoll;
	*smoll = tamp;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
				ft_swap(&tab[i], &tab[j]);
			j++;
		}
		i++;
	}
}

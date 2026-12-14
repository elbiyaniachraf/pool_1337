/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-biya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 22:18:58 by ael-biya          #+#    #+#             */
/*   Updated: 2026/08/20 22:56:21 by ael-biya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	f;

	i = 0;
	f = 1;
	while (str[i])
	{
		if ((str[i] >= 'A' && str[i] <= 'Z')
			|| (str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= '0' && str[i] <= '9'))
		{
			if (f && str[i] >= 'a' && str[i] <= 'z')
				str[i] -= 32;
			else if (!f && str[i] >= 'A' && str[i] <= 'Z')
				str[i] += 32;
			f = 0;
		}
		else
			f = 1;
		i++;
	}
	return (str);
}

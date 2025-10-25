/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 15:24:44 by kde-arru          #+#    #+#             */
/*   Updated: 2025/08/30 19:36:53 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c);

void	ft_print(int cols, char carc_1, char carc_2, char carc_3)
{
	int	i;

	i = 1;
	ft_putchar(carc_1);
	while (i <= cols - 1)
	{
		ft_putchar(carc_2);
		i++;
	}
	if (cols > 1)
		ft_putchar(carc_3);
	ft_putchar('\n');
}

void	rush01(int x, int y)
{
	int	i;

	if (x >= 1 && y >= 1)
	{
		ft_print(x, '/', '*', '\\');
		i = 1;
		while (i < y - 1)
		{
			ft_print(x, '*', ' ', '*');
			i++;
		}
		if (y > 1)
			ft_print(x, '\\', '*', '/');
	}
}

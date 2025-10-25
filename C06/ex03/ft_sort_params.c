/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 17:51:22 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/13 16:15:20 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i])
		i++;
	return (s1[i] - s2[i]);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

void	ft_print_arv(int arc, char **arv)
{
	int	i;

	i = 1;
	while (i < arc)
	{
		ft_putstr(arv[i]);
		i++;
	}
}

int	main(int arc, char *arv[])
{
	int		i;
	int		j;
	char	*temp;

	i = 1;
	while (i < arc)
	{
		j = 1;
		while (j < arc)
		{
			if (ft_strcmp(arv[i], arv[j]) < 0)
			{
				temp = arv[i];
				arv[i] = arv[j];
				arv[j] = temp;
			}
			j++;
		}
		i++;
	}
	ft_print_arv(arc, arv);
}

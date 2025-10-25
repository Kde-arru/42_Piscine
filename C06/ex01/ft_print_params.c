/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 20:42:40 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/13 16:11:16 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	main(int arc, char **agv)
{
	int	i;
	int	j;

	j = 1;
	while (j < arc)
	{
		i = 0;
		while (agv[j][i])
		{
			write(1, &agv[j][i], 1);
			i++;
		}
		write (1, "\n", 1);
		j++;
	}
}

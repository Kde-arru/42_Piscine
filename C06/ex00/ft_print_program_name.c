/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 19:00:28 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/09 20:31:45 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	main(int arc, char **arv)
{
	int	i;

	i = 0;
	while (arv[0][i] && arc)
	{
		write(1, &arv[0][i], 1);
		i++;
	}
	write(1, "\n", 1);
}

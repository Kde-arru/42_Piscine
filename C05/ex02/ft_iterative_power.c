/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 11:07:14 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/09 13:49:51 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	resul;

	resul = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (power > 0)
	{
		resul *= nb;
		power--;
	}
	return (resul);
}

/*int	main(void)
{
	printf("Potencia de 5 de 1 = %d\n", ft_iterative_power(1, 5));
	printf("Potencia de 2 de 10 = %d\n", ft_iterative_power(2, 10));
}*/

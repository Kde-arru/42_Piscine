/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 10:10:05 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/09 11:49:18 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	resul;

	resul = 1;
	if (nb < 0)
		return (0);
	while (nb > 0)
	{
		resul *= nb;
		nb--;
	}
	return (resul);
}

/*int	main(void)
{
	printf("Factorial de 0 = %d\n", ft_iterative_factorial(0));
	printf("Factorial de 9 = %d\n", ft_iterative_factorial(9));
}*/

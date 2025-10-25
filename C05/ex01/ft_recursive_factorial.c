/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 10:26:16 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/09 13:48:34 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	int	resul;

	resul = 1;
	if (nb < 0)
		return (0);
	if (nb < 2)
		return (1);
	else
		return (nb * ft_recursive_factorial(nb - 1));
}

/*int	main(void)
{
	printf("Fatorial de 5! = %d\n", ft_recursive_factorial(5));
	printf("Fatorial de -1! = %d\n", ft_recursive_factorial(-1));
	printf("Fatorial de 1! = %d\n", ft_recursive_factorial(1));
}*/

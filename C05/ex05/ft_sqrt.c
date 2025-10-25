/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 13:18:57 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/09 16:32:51 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb <= 0)
		return (0);
	while (i * i < nb)
		i++;
	if (i * i == nb)
		return (i);
	else
		return (0);
}

/*int	main(void)
{
	printf("Raiz quadrado = 0 %d\n", ft_sqrt(0));
	printf("Raiz quadrado = 1 %d\n", ft_sqrt(1));
	printf("Raiz quadrado = 10 %d\n", ft_sqrt(10));
}*/

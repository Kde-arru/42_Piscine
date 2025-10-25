/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 09:26:55 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/01 12:08:51 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	if (b > 0)
	{
		*div = a / b;
		*mod = a % b;
	}
}

/*int	main(void)
{
	int	a;
	int	b;
	int	div;
	int	mod;
	
	a = 45;
	b = 5;
	mod = 0;
	div = 0;
	ft_div_mod(a, b, &div, &mod);
	printf("%d", div);
	printf("%d", mod);
}*/

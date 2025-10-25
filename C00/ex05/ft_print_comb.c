/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 15:27:31 by kde-arru          #+#    #+#             */
/*   Updated: 2025/08/30 20:42:56 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print(char pri, char seg, char ter)
{
	write(1, &pri, 1);
	write(1, &seg, 1);
	write(1, &ter, 1);
	if (pri != '7' || seg != '8' || ter != '9')
	{
		write(1, ", ", 2);
	}
}

void	ft_print_comb(void)
{
	char	pri;
	char	seg;
	char	ter;

	pri = '0';
	while (pri <= '7')
	{
		seg = pri + 1;
		while (seg <= '8')
		{
			ter = seg + 1;
			while (ter <= '9')
			{
				ft_print(pri, seg, ter);
				ter++;
			}
			seg++;
		}
		pri++;
	}
}

/*int	main(void)
{
	ft_print_comb();
}*/

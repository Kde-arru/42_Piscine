/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:47:36 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/02 19:47:24 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 'a' && str[i] <= 'z')
				|| (str[i] >= 'A' && str[i] <= 'Z')))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

/*int	main(void)
{
	char	*str1 = "T este";
	char	*str2 = "Teste";
	char	*str3 = "12354";

	printf("Teste 1 = %d\n", ft_str_is_alpha(str1));
	printf("Teste 2 = %d\n", ft_str_is_alpha(str2));
	printf("Teste 3 = %d\n", ft_str_is_alpha(str3));
	return (0);
}*/

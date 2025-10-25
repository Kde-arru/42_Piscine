/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 19:45:00 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/02 20:45:09 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

/*int   main(void)
{
        char    *str1 = "teste";
        char    *str2 = "TESTE";
        char    *str3 = "12354";

        printf("Teste 1 = %d\n", ft_str_is_uppercase(str1));
        printf("Teste 2 = %d\n", ft_str_is_uppercase(str2));
        printf("Teste 3 = %d\n", ft_str_is_uppercase(str3));
        return (0);
}*/

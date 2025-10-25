/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 19:08:02 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/02 19:48:09 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

/*int	main(void)
{
        char    *str1 = "teste";
        char    *str2 = "Teste";
        char    *str3 = "12354";

        printf("Teste 1 = %d\n", ft_str_is_lowercase(str1));
        printf("Teste 2 = %d\n", ft_str_is_lowercase(str2));
        printf("Teste 3 = %d\n", ft_str_is_lowercase(str3));
        return (0);
}*/

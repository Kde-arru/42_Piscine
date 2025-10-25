/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 20:14:42 by kde-arru          #+#    #+#             */
/*   Updated: 2025/09/15 13:50:47 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;
	int	*arry;

	i = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	arry = (int *)malloc(sizeof(int) * size);
	if (!arry)
		return (0);
	while (i < size)
	{
		arry[i] = min + i;
		i++;
	}
	*range = arry;
	return (size);
}

/*#include <stdio.h>
int main(void)
{
    int *arr;
    int size;

    size = ft_ultimate_range(&arr, 5, 10);
    printf("Tamanho: %d\n", size);
    free(arr); // devolve o terreno 🌵
    return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 17:26:41 by gnadais-          #+#    #+#             */
/*   Updated: 2025/09/07 18:33:16 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int		validate_input(char *str);
void	parse_input(int	**grid, char *str);
int		error_message(void);
int		solver(int **grid, int row, int **vis_array);

int	error_message(void)
{
	write(1, "Error\n", 6);
	return (0);
}

int	**make_grid(int rows, int collumns)
{
	int	**grid;
	int	i;

	grid = malloc(sizeof(int *) * rows);
	if (!grid)
		return (0);
	i = 0;
	while (i < rows)
	{
		grid[i] = malloc(sizeof(int) * collumns);
		if (!grid[i])
			return (0);
		i++;
	}
	return (grid);
}

void	free_grid(int **grid, int rows)
{
	int	i;

	i = 0;
	while (i < rows)
	{
		free(grid[i]);
		i++;
	}
	free(grid);
}

void	print_grid(int **grid, int size)
{
	int		i;
	int		j;
	char	n;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			n = grid[i][j] + '0';
			write(1, &n, 1);
			if (j < size - 1)
				write(1, " ", 1);
			else
				write(1, "\n", 1);
			j++;
		}
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int	**vis_array;
	int	**grid;

	if (argc != 2)
		return (error_message());
	vis_array = make_grid(4, 4);
	grid = make_grid(4, 4);
	if (!vis_array || !grid || !validate_input(argv[1]))
		return (error_message());
	parse_input(vis_array, argv[1]);
	if (solver(grid, 0, vis_array))
	{
		print_grid(grid, 4);
		free_grid(grid, 4);
		free_grid(vis_array, 4);
	}
	else
	{
		free_grid(grid, 4);
		free_grid(vis_array, 4);
		return (error_message());
	}
}

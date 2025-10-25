/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solver.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 03:21:47 by gnadais-          #+#    #+#             */
/*   Updated: 2025/09/07 13:23:12 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	validate_col_by_index(int **grid, int **vis, int row_index);
int	validate_row(int *row, int left, int right);

const int	g_permutations[24][4] = {
{1, 2, 3, 4},
{1, 2, 4, 3},
{1, 3, 2, 4},
{1, 3, 4, 2},
{1, 4, 2, 3},
{1, 4, 3, 2},
{2, 1, 3, 4},
{2, 1, 4, 3},
{2, 3, 1, 4},
{2, 3, 4, 1},
{2, 4, 1, 3},
{2, 4, 3, 1},
{3, 1, 2, 4},
{3, 1, 4, 2},
{3, 2, 1, 4},
{3, 2, 4, 1},
{3, 4, 1, 2},
{3, 4, 2, 1},
{4, 1, 2, 3},
{4, 1, 3, 2},
{4, 2, 1, 3},
{4, 2, 3, 1},
{4, 3, 1, 2},
{4, 3, 2, 1}
};

void	write_row(int **grid, int row_index, int permutation)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		grid[row_index][i] = g_permutations[permutation][i];
		i++;
	}
}

int	solver(int **grid, int row, int **vis_array)
{
	int	permutation;

	if (row == 4)
		return (1);
	permutation = -1;
	while (++permutation < 24)
	{
		write_row(grid, row, permutation);
		if (!validate_row(grid[row], vis_array[2][row], vis_array[3][row])
	|| !validate_col_by_index(grid, vis_array, row))
			continue ;
		if (solver(grid, row + 1, vis_array))
			return (1);
	}
	return (0);
}

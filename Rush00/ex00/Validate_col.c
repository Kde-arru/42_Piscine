/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Validate_col.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 19:16:30 by gnadais-          #+#    #+#             */
/*   Updated: 2025/09/07 18:52:02 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	reset_unique(int unique[4])
{
	unique[0] = 0;
	unique[1] = 0;
	unique[2] = 0;
	unique[3] = 0;
}

int	column_uniqueness(int **grid, int row_index)
{
	int	i;
	int	j;
	int	nbr;
	int	unique[4];

	j = 0;
	while (j < 4)
	{
		i = 0;
		reset_unique(unique);
		while (i <= row_index)
		{
			nbr = grid[i][j];
			if (unique[nbr - 1])
				return (0);
			unique[nbr - 1] = 1;
			i++;
		}
		j++;
	}
	return (1);
}

int	column_vis_top(int **grid, int *top_vis, int row_index)
{
	int	i;
	int	j;
	int	box;
	int	count;

	j = -1;
	while (++j < 4)
	{
		i = -1;
		count = 0;
		box = 0;
		while (++i <= row_index)
		{
			if (grid[i][j] > box)
			{
				count++;
				box = grid[i][j];
			}
		}
		if (count > top_vis[j])
			return (0);
		if (row_index == 3 && count != top_vis[j])
			return (0);
	}
	return (1);
}

int	column_vis_bot(int**grid, int *bot_vis, int row_index)
{
	int	i;
	int	j;
	int	box;
	int	count;

	if (row_index != 3)
		return (1);
	j = -1;
	while (++j < 4)
	{
		i = 4;
		count = 0;
		box = 0;
		while (--i >= 0)
		{
			if (grid[i][j] > box)
			{
				count++;
				box = grid[i][j];
			}
		}
		if (count > bot_vis[j])
			return (0);
	}
	return (1);
}

int	validate_col_by_index(int **grid, int **vis, int row_index)
{
	if (!column_uniqueness(grid, row_index))
		return (0);
	if (!column_vis_bot(grid, vis[1], row_index)
		|| !column_vis_top(grid, vis[0], row_index))
		return (0);
	return (1);
}

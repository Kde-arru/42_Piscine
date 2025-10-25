/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Validate_row.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnadais- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 17:41:57 by gnadais-          #+#    #+#             */
/*   Updated: 2025/09/07 18:52:44 by gnadais-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2);
int	**make_grid(int rows, int collumns);
int	validate_row(int *arr, int left, int right);
int	validate_column(int **arr, int top, int bottom, int index);

int	count_vis_row(int *row, char *direction)
{
	int	i;
	int	count;
	int	box;

	i = -1;
	box = 0;
	count = 0;
	while (++i < 4)
	{
		if (ft_strcmp(direction, "left") == 0)
		{
			if (row[i] > box)
			{
				count++;
				box = row[i];
			}
		}
		else if (row[3 - i] > box)
		{
			count++;
			box = row[3 - i];
		}
	}
	return (count);
}

int	validate_row(int *row, int left, int right)
{
	int	left_count;
	int	right_count;

	left_count = count_vis_row(row, "left");
	right_count = count_vis_row(row, "right");
	if (left != left_count || right != right_count)
	{
		return (0);
	}
	return (1);
}

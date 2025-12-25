/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 20:21:31 by ocelik            #+#    #+#             */
/*   Updated: 2025/03/09 20:21:34 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "skyscraper.h"

int	is_valid_placement(int **board, int row, int col, int num)
{
	int	i;

	i = 0;
	while (i < SIZE)
	{
		if (board[row][i] == num || board[i][col] == num)
			return (0);
		i++;
	}
	return (1);
}

int	view_count(int *line)
{
	int	max;
	int	count;
	int	i;

	max = 0;
	count = 0;
	i = 0;
	while (i < SIZE)
	{
		if (line[i] > max)
		{
			max = line[i];
			count++;
		}
		i++;
	}
	return (count);
}

int	check_col_up(int **board, int col, int expected)
{
	int	temp[SIZE];
	int	i;

	i = 0;
	while (i < SIZE)
	{
		temp[i] = board[i][col];
		i++;
	}
	return (view_count(temp) == expected);
}

int	check_col_down(int **board, int col, int expected)
{
	int	temp[SIZE];
	int	i;

	i = 0;
	while (i < SIZE)
	{
		temp[i] = board[SIZE - 1 - i][col];
		i++;
	}
	return (view_count(temp) == expected);
}

int	check_row_left(int **board, int row, int expected)
{
	int	temp[SIZE];
	int	i;

	i = 0;
	while (i < SIZE)
	{
		temp[i] = board[row][i];
		i++;
	}
	return (view_count(temp) == expected);
}

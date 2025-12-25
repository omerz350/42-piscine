/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 20:21:43 by ocelik            #+#    #+#             */
/*   Updated: 2025/03/09 20:21:45 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "skyscraper.h"

int	check_row_right(int **board, int row, int expected)
{
	int	temp[SIZE];
	int	i;

	i = 0;
	while (i < SIZE)
	{
		temp[i] = board[row][SIZE - 1 - i];
		i++;
	}
	return (view_count(temp) == expected);
}

int	check_current_clues(int **board, int *clues, int pos)
{
	int	row;
	int	col;

	row = pos / SIZE;
	col = pos % SIZE;
	if (col == SIZE - 1)
	{
		if (!check_row_left(board, row, clues[row + 2 * SIZE]))
			return (0);
		if (!check_row_right(board, row, clues[row + 3 * SIZE]))
			return (0);
	}
	if (row == SIZE - 1)
	{
		if (!check_col_up(board, col, clues[col]))
			return (0);
		if (!check_col_down(board, col, clues[col + SIZE]))
			return (0);
	}
	return (1);
}

int	solve(int **board, int *clues, int pos)
{
	int	row;
	int	col;
	int	num;

	if (pos == SIZE * SIZE)
		return (1);
	row = pos / SIZE;
	col = pos % SIZE;
	num = 1;
	while (num <= SIZE)
	{
		if (is_valid_placement(board, row, col, num))
		{
			board[row][col] = num;
			if (check_current_clues(board, clues, pos))
			{
				if (solve(board, clues, pos + 1))
					return (1);
			}
			board[row][col] = 0;
		}
		num++;
	}
	return (0);
}

void	print_board(int **board)
{
	int	i;
	int	j;

	i = 0;
	while (i < SIZE)
	{
		j = 0;
		while (j < SIZE)
		{
			ft_putchar(board[i][j] + '0');
			if (j < SIZE - 1)
				ft_putchar(' ');
			j++;
		}
		ft_putchar('\n');
		i++;
	}
}

int	check_args(char *arg)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (arg[i])
	{
		if (i % 2 == 0)
		{
			if (arg[i] >= '1' && arg[i] <= '4')
				count++;
			else
				return (0);
		}
		else if (arg[i] != ' ')
			return (0);
		i++;
	}
	return (count == 16);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 20:21:18 by ocelik            #+#    #+#             */
/*   Updated: 2025/03/09 20:21:23 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "skyscraper.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}

int	**create_board(void)
{
	int	**board;
	int	i;
	int	j;

	board = malloc(sizeof(int *) * SIZE);
	i = 0;
	while (i < SIZE)
	{
		board[i] = malloc(sizeof(int) * SIZE);
		j = 0;
		while (j < SIZE)
		{
			board[i][j] = 0;
			j++;
		}
		i++;
	}
	return (board);
}

int	*parse_clues(char *arg)
{
	int	*clues;
	int	i;
	int	j;

	i = 0;
	j = 0;
	clues = malloc(sizeof(int) * 16);
	while (arg[i])
	{
		if (arg[i] >= '1' && arg[i] <= '4')
			clues[j++] = arg[i] - '0';
		i++;
	}
	return (clues);
}

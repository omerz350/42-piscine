/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   skyscraper.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 20:21:05 by ocelik            #+#    #+#             */
/*   Updated: 2025/03/09 20:21:07 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef  SKYSCRAPER_H
# define  SKYSCRAPER_H

# define SIZE 4

# include <unistd.h>
# include <stdlib.h>

void	ft_putchar(char c);
void	ft_putstr(char *str);
int		**create_board(void);
int		*parse_clues(char *arg);
int		is_valid_placement(int **board, int row, int col, int num);
int		view_count(int *line);
int		check_col_up(int **board, int col, int expected);
int		check_col_down(int **board, int col, int expected);
int		check_row_left(int **board, int row, int expected);
int		check_row_right(int **board, int row, int expected);
int		check_current_clues(int **board, int *clues, int pos);
int		solve(int **board, int *clues, int pos);
void	print_board(int **board);
int		check_args(char *arg);

#endif

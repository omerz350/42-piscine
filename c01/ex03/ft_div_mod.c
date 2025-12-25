/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 19:00:04 by ocelik            #+#    #+#             */
/*   Updated: 2025/02/26 20:49:48 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

int	main(void)
{

	int c = 10;
	int d = 2;

	int divide;
	int mods;
	
	ft_div_mod(c, d, &divide, &mods);
	printf("%d,%d", divide, mods);
}



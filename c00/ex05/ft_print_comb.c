/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 12:03:27 by ocelik            #+#    #+#             */
/*   Updated: 2025/02/23 19:00:14 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_comb(void)
{
	char	digit1;
	char	digit2;
	char	digit3;

	digit1 = 48;
	while (digit1 <= 55)
	{	
		digit2 = digit1 + 1;
		while (digit2 <= 56)
		{
			digit3 = digit2 + 1;
			while (digit3 <= 57)
			{
				ft_putchar(digit1);
				ft_putchar(digit2);
				ft_putchar(digit3);
				if (!(digit1 == 55 && digit2 == 56 && digit3 == 57))
					write(1, ", ", 2);
				digit3++;
			}
			digit2 ++;
		}
		digit1++;
	}
}	

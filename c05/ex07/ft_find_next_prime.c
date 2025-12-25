/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 21:36:26 by ocelik            #+#    #+#             */
/*   Updated: 2025/03/08 16:54:32 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	div;

	div = nb - 1;
	if (nb < 2)
		return (0);
	while (div > 1)
	{
		if (nb % div == 0)
			return (0);
		div--;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	while (ft_is_prime(nb) != 1)
		nb++;
	return (nb);
}

int main()
{
	int a = 2043443350;
	printf("%d", ft_find_next_prime(a));

}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 21:21:07 by ocelik            #+#    #+#             */
/*   Updated: 2025/03/08 16:51:47 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (0);
	while (i * i <= nb)
	{	
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}

int main()
{
	int a = 17;
	printf("%d", ft_sqrt(a));

}
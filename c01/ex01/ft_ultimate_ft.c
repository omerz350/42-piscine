/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_ft.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 15:51:19 by ocelik            #+#    #+#             */
/*   Updated: 2025/02/27 13:10:09 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_ft(int *********nbr)
{
	*********nbr = 42;
}


int	main(void)
{

	int num;

	num = 0;

	*ptr1 = &num;
	**ptr2 = &ptr1;
	***ptr3 = &ptr2;
	****ptr4 = &ptr3;
	*****ptr5 = &ptr4;
	******ptr6 = &ptr5;
	*******ptr7 = &ptr6;
	********ptr8 = &ptr7;
	*********ptr9 = &ptr8;

	ft_ultime_ft(ptr9);
	printf("%d", num);
}

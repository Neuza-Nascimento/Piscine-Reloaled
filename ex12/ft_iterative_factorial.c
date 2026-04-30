/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 17:05:10 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/04/15 14:03:19 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	n;

	n = 1;
	if (nb < 0 || nb > 12)
		return (0);
	while (nb > 0)
	{
		n = nb * n;
		nb --;
	}
	return (n);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("%d",ft_iterative_factorial(-10));
	return (0);
} */

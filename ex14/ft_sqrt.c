/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 17:27:06 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/04/15 17:01:55 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	i = 0;
	while ((i * i) <= nb)
	{
		if (i * i == nb)
		{
			return (i);
		}
		i ++;
	}
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf ("%d",ft_sqrt(1));
	printf ("%d",ft_sqrt(-1));
        printf ("%d",ft_sqrt(25));
	printf ("%d",ft_sqrt(62231440));
	return (0);
} */

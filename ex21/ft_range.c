/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 19:29:52 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/04/14 19:39:51 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*numbers;

	if (min >= max)
		return (NULL);
	i = max - min;
	numbers = (int *)malloc(i * sizeof(int));
	if (!numbers)
		return (NULL);
	i = 0;
	while (min < max)
	{
		numbers[i] = min;
		i ++;
		min ++;
	}
	return (numbers);
}
/*
int	main(void)
{
	int	*numbers = ft_range(1,10);
	int	i;
	
	i = 0;
	while (numbers[i])
		printf ("%d", numbers[i++]);
	return (0);
} */

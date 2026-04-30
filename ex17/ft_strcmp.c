/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 15:54:10 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/04/14 16:01:41 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] && s2[i])
		i ++;
	return (s1[i] - s2[i]);
}
/*
#include <stdio.h>

int	main(int ac, char **av)
{
	printf("%d",ft_strcmp(av[1], av[2]));
	return (0);
} */
